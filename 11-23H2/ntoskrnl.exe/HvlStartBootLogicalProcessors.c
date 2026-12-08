/*
 * XREFs of HvlStartBootLogicalProcessors
 * Callers:
 *     KeStartAllProcessors
 * Callees:
 *     _guard_dispatch_icall
 *     HalQueryMaximumProcessorCount
 *     HvcallInitiateHypercall
 *     HvlNotifyAllProcessorsStarted
 *     HvlpAcquireHypercallPage
 *     HvlpDiscoverTopologyLocal
 *     HvlpEnableNextLogicalProcessor
 *     HvlpGetLpcbByApicId
 *     HvlpQueryApicIdAndNumaNode
 *     HvlpReleaseHypercallPage
 *     HvlpSelectLpSet
 *     HvlpSelectVpSet
 *     HvlpSetLogicalProcessorProperty
 *     memset
 *     MmAllocateIndependentPages
 *     MmFreeIndependentPages
 *     qsort
 */

__int64 __fastcall HvlStartBootLogicalProcessors(int a1)
{
  unsigned int MaximumProcessorCount; // eax
  __int64 v3; // rbx
  unsigned __int64 v4; // r15
  void *IndependentPages; // rax
  unsigned __int64 v6; // rsi
  signed int ApicIdAndNumaNode; // edi
  struct _KPRCB *CurrentPrcb; // r14
  unsigned int v9; // r14d
  unsigned __int16 *v10; // rdi
  unsigned __int64 v11; // r9
  __int64 v12; // r11
  char v13; // bl
  int *LpcbByApicId; // rax
  __int64 v15; // rdx
  unsigned int i; // ebx
  ULONG *v17; // r14
  ULONG v18; // ecx
  PHYSICAL_ADDRESS *v19; // rax
  __int16 v20; // bx
  __int128 v21; // [rsp+38h] [rbp-49h] BYREF
  __int64 v22; // [rsp+48h] [rbp-39h]
  __int64 v23; // [rsp+50h] [rbp-31h]
  __int128 v24[2]; // [rsp+58h] [rbp-29h] BYREF
  __int128 v25; // [rsp+78h] [rbp-9h] BYREF
  __int128 v26; // [rsp+88h] [rbp+7h]
  __int128 v27; // [rsp+98h] [rbp+17h]
  __int64 v28; // [rsp+A8h] [rbp+27h]
  __int64 (__fastcall *v29)(_QWORD, _QWORD, _QWORD); // [rsp+B0h] [rbp+2Fh]
  int v30; // [rsp+E8h] [rbp+67h] BYREF

  v30 = a1;
  v28 = 0LL;
  LOWORD(v29) = 0;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  if ( (HvlpFlags & 2) == 0 )
  {
    return 0LL;
  }
  v30 = 0;
  if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))off_140C020E8[0])(11LL, 64LL, &v25, &v30) >= 0
    && v30 == 64 )
  {
    HvlpQueryProcessorNode = *((_QWORD *)&v25 + 1);
    HvlpQueryProximityId = *((_QWORD *)&v27 + 1);
    HvlpQueryProximityNode = (__int64 (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)&v26 + 1);
    HvlpQueryNodeDistance = v29;
  }
  else
  {
    HvlpQueryProcessorNode = 0LL;
    HvlpQueryProximityId = 0LL;
    HvlpQueryProximityNode = 0LL;
    HvlpQueryNodeDistance = 0LL;
  }
  MaximumProcessorCount = HalQueryMaximumProcessorCount();
  v3 = MaximumProcessorCount;
  v4 = 40 * MaximumProcessorCount;
  IndependentPages = (void *)MmAllocateIndependentPages(v4, -1);
  v6 = (unsigned __int64)IndependentPages;
  if ( IndependentPages )
  {
    memset(IndependentPages, 0, v4);
    CurrentPrcb = KeGetCurrentPrcb();
    dword_140D2A9B4[0] = 0;
    ApicIdAndNumaNode = HvlpQueryApicIdAndNumaNode(0LL, &dword_140D2A9B8, &word_140D2A9BC);
    if ( ApicIdAndNumaNode >= 0 )
    {
      word_140D2A9BE = *(_WORD *)(KeNodeBlock[(unsigned __int16)word_140D2A9BC] + 2);
      qword_140D2A9D0 = (__int64)CurrentPrcb->StatisticsPage;
      dword_140D2A9C8 = CurrentPrcb->Number;
      HvlpCpuVendor = CurrentPrcb->CpuVendor;
      HvlpDiscoverTopologyLocal((unsigned __int16)word_140D2A9BE, dword_140D2A9B8, &dword_140D2A9C0, &dword_140D2A9C4);
      LODWORD(HvlpLogicalProcessorCount) = 1;
      HvlpLogicalProcessorRegions[0] = 1;
      ApicIdAndNumaNode = HvlpSelectLpSet(v3, v6);
      if ( ApicIdAndNumaNode >= 0 )
      {
        v9 = 1;
        if ( (unsigned int)v3 > 1 )
        {
          v10 = (unsigned __int16 *)(v6 + 48);
          do
          {
            if ( *((_BYTE *)v10 - 7) )
            {
              if ( (int)HvlpEnableNextLogicalProcessor(*((_DWORD *)v10 - 1), *v10) < 0 )
              {
                break;
              }
              LODWORD(HvlpLogicalProcessorCount) = HvlpLogicalProcessorCount + 1;
              *((_BYTE *)v10 - 6) = 1;
            }
            ++v9;
            v10 += 20;
          }
          while ( v9 < (unsigned int)v3 );
        }
        ApicIdAndNumaNode = HvlpSelectVpSet(v3, v6);
        if ( ApicIdAndNumaNode >= 0 )
        {
          if ( (_DWORD)v3 )
          {
            v11 = v6 + 1;
            v12 = v3;
            do
            {
              v13 = *(_BYTE *)v11;
              if ( *(_BYTE *)v11 || *(_BYTE *)(v11 + 2) )
              {
                LpcbByApicId = HvlpGetLpcbByApicId(*(_DWORD *)(v11 + 3));
                if ( v13 )
                {
                  LpcbByApicId[12] = 1;
                }
                if ( *(_BYTE *)(v11 + 2) )
                {
                  ++HvlpActiveProcessorCount;
                  *((_BYTE *)LpcbByApicId + 112) = 1;
                }
              }
              v11 += 40LL;
              --v12;
            }
            while ( v12 );
          }
          if ( (HvlpRootFlags & 0x800) == 0 )
          {
            goto LABEL_36;
          }
          if ( HvlpActiveProcessorCount != (_DWORD)HvlpLogicalProcessorCount )
          {
            qsort(HvlpLogicalProcessorRegions, (unsigned int)HvlpLogicalProcessorCount, 0x78uLL, HvlpCompareActiveLpcbs);
            for ( i = 0; i < (unsigned int)HvlpLogicalProcessorCount; ++i )
            {
              memset(v24, 0, sizeof(v24));
              ApicIdAndNumaNode = 0;
              v17 = (ULONG *)&dword_140D2A9B4[30 * i];
              v18 = *v17;
              if ( *v17 == i
                || (LODWORD(v24[0]) = i,
                    ApicIdAndNumaNode = HvlpSetLogicalProcessorProperty(v18, v15, v24),
                    ApicIdAndNumaNode < 0) )
              {
                if ( ApicIdAndNumaNode < 0 )
                {
                  goto LABEL_38;
                }
              }
              else
              {
                *v17 = i;
              }
            }
          }
          v22 = 0LL;
          LODWORD(v23) = 0;
          v21 = 0LL;
          v19 = HvlpAcquireHypercallPage((__int64)&v21, 1, 0LL, 8LL);
          v19->HighPart = HvlpActiveProcessorCount;
          v19->LowPart = 5;
          v20 = HvcallInitiateHypercall(135);
          HvlpReleaseHypercallPage((__int64)&v21);
          ApicIdAndNumaNode = v20 != 0 ? 0xC0000001 : 0;
          if ( !v20 )
          {
LABEL_36:
            ApicIdAndNumaNode = 0;
            if ( !KeDynamicPartitioningSupported )
            {
              HvlNotifyAllProcessorsStarted();
            }
          }
        }
      }
    }
LABEL_38:
    MmFreeIndependentPages(v6, v4);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)ApicIdAndNumaNode;
}
