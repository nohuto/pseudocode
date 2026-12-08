/*
 * XREFs of MmInitializeProcessor
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 *     MiInitNucleus
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KeGetProcessorNodeNumber
 *     MiCreateUltraThreadContext
 *     MiDeleteUltraThreadContext
 *     MiInitializePageColorBase
 *     MiReservePtes
 *     MmDeleteProcessor
 */

__int64 __fastcall MmInitializeProcessor(struct _KPRCB *a1)
{
  __int64 ProcessorNodeNumber; // rbx
  _QWORD *PoolMm; // rax
  _QWORD *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // r11
  __int64 v7; // rax
  __int64 result; // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v9[1] = 0LL;
  if ( a1->Number )
  {
    a1->PteBitCache = -1LL;
  }
  a1->SecondaryColorMask = dword_140C65BB8;
  ProcessorNodeNumber = (unsigned __int16)KeGetProcessorNodeNumber((__int64)a1);
  PoolMm = ExAllocatePoolMm(64LL, 0x3180uLL, 0x6D50694Du, ProcessorNodeNumber | 0x80000000LL);
  v4 = PoolMm;
  if ( PoolMm )
  {
    *((_DWORD *)PoolMm + 3152) = 0;
    *PoolMm = PoolMm + 4;
    *((_DWORD *)PoolMm + 6) = 512;
    PoolMm[1] = PoolMm + 519;
    PoolMm[2] = PoolMm + 1031;
    v5 = qword_140C6B510 + 25408 * ProcessorNodeNumber;
    a1->NodeColor = *(unsigned __int8 *)(v5 + 22932);
    a1->NodeShiftedColor = *(_DWORD *)(v5 + 22928);
    a1->PageColor = ((_DWORD)ProcessorNodeNumber << byte_140C65B4D) | (__rdtsc() >> 4) & (unsigned __int16)((1 << byte_140C65B4E) - 1);
    MiInitializePageColorBase(0LL, ProcessorNodeNumber + 1, (LIST_ENTRY *)v9);
    v9[0] = v6;
    if ( (unsigned int)MiCreateUltraThreadContext((__int64)(v4 + 1544), (__int64)v9, 8, 1) )
    {
      v7 = MiReservePtes((__int64)&qword_140C69A00, 1u);
      v4[1578] = v7;
      if ( v7 )
      {
        result = 1LL;
        v4[1577] = *(_QWORD *)(376LL * (unsigned int)ProcessorNodeNumber + qword_140C65B60 + 368);
        a1->MmInternal = v4;
        return result;
      }
      MiDeleteUltraThreadContext((__int64)(v4 + 1544));
    }
    ExFreePoolWithTag(v4, 0);
  }
  else
  {
    MmDeleteProcessor((__int64)a1);
  }
  return 0LL;
}
