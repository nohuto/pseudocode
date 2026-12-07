/*
 * XREFs of HvlpEnableNextLogicalProcessor
 * Callers:
 *     HvlStartBootLogicalProcessors
 * Callees:
 *     HvlpGetVpIndexFromApicId
 *     HvlpMapStatisticsPage
 *     HvlpStartLogicalProcessor
 *     MmMapIoSpaceEx
 */

__int64 __fastcall HvlpEnableNextLogicalProcessor(ULONG a1, unsigned __int16 a2)
{
  ULONG v2; // edi
  __int64 v4; // rbp
  int *v5; // rbx
  __int64 result; // rax
  PVOID v7; // rax
  __int64 v8; // rax
  __int16 v9; // cx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  ULONG v11; // [rsp+60h] [rbp+18h] BYREF
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+68h] [rbp+20h] BYREF

  v2 = HvlpLogicalProcessorCount;
  v11 = 0;
  PhysicalAddress.QuadPart = 0LL;
  v4 = a2;
  v5 = &HvlpLogicalProcessorRegions[30 * (unsigned int)HvlpLogicalProcessorCount];
  if ( (HvlpRootFlags & 0x20) != 0 )
  {
    v11 = HvlpLogicalProcessorCount;
    result = HvlpStartLogicalProcessor(HvlpLogicalProcessorCount, a1, a2, (__int64)(v5 + 14));
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  else
  {
    result = HvlpGetVpIndexFromApicId(a1, &v11);
    if ( (int)result < 0 )
    {
      return result;
    }
    v2 = v11;
  }
  if ( (HvlpRootFlags & 0x10) != 0 )
  {
    v10 = 0LL;
    LODWORD(v10) = v2;
    result = HvlpMapStatisticsPage(2u, &v10, &PhysicalAddress);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = MmMapIoSpaceEx(PhysicalAddress, 0x1000uLL, 2u);
    if ( !v7 )
    {
      return 3221225626LL;
    }
    *((_QWORD *)v5 + 4) = v7;
  }
  v5[1] = v2;
  v8 = KeNodeBlock[v4];
  v5[2] = a1;
  *((_WORD *)v5 + 6) = v4;
  v9 = *(_WORD *)(v8 + 2);
  v5[6] = -1;
  *((_WORD *)v5 + 7) = v9;
  result = 0LL;
  *v5 = 1;
  return result;
}
