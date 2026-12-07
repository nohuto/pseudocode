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
  unsigned int v1; // r12d
  unsigned int MaximumProcessorCount; // eax
  __int64 v4; // rbx
  unsigned __int64 v5; // r15
  void *IndependentPages; // rax
  unsigned __int64 v7; // rsi
  signed int ApicIdAndNumaNode; // edi
  struct _KPRCB *CurrentPrcb; // r14
  unsigned int v10; // r14d
  unsigned __int16 *v11; // rdi
  unsigned __int64 v12; // r9
  __int64 v13; // r11
  char v14; // bl
  int *LpcbByApicId; // rax
  __int64 v16; // rdx
  unsigned int i; // ebx
  ULONG *v18; // r14
  ULONG v19; // ecx
  PHYSICAL_ADDRESS *v20; // rax
  __int16 v21; // bx
  __int128 v22; // [rsp+38h] [rbp-49h] BYREF
  __int64 v23; // [rsp+48h] [rbp-39h]
  __int64 v24; // [rsp+50h] [rbp-31h]
  __int128 v25[2]; // [rsp+58h] [rbp-29h] BYREF
  __int128 v26; // [rsp+78h] [rbp-9h] BYREF
  __int128 v27; // [rsp+88h] [rbp+7h]
  __int128 v28; // [rsp+98h] [rbp+17h]
  __int64 v29; // [rsp+A8h] [rbp+27h]
  __int64 (__fastcall *v30)(_QWORD, _QWORD, _QWORD); // [rsp+B0h] [rbp+2Fh]
  int v31; // [rsp+E8h] [rbp+67h] BYREF

  v31 = a1;
  v1 = KiMaximumGroupSize;
  v29 = 0LL;
  LOWORD(v30) = 0;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( (HvlpFlags & 2) == 0 )
  {
    return 0LL;
  }
  v31 = 0;
  if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))off_140C020E8[0])(11LL, 64LL, &v26, &v31) >= 0
    && v31 == 64 )
  {
    HvlpQueryProcessorNode = *((_QWORD *)&v26 + 1);
    HvlpQueryProximityId = *((_QWORD *)&v28 + 1);
    HvlpQueryProximityNode = (__int64 (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)&v27 + 1);
    HvlpQueryNodeDistance = v30;
  }
  else
  {
    HvlpQueryProcessorNode = 0LL;
    HvlpQueryProximityId = 0LL;
    HvlpQueryProximityNode = 0LL;
    HvlpQueryNodeDistance = 0LL;
  }
  MaximumProcessorCount = HalQueryMaximumProcessorCount();
  v4 = MaximumProcessorCount;
  v5 = 40 * MaximumProcessorCount;
  IndependentPages = (void *)MmAllocateIndependentPages(v5, -1);
  v7 = (unsigned __int64)IndependentPages;
  if ( IndependentPages )
  {
    memset(IndependentPages, 0, v5);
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
      ApicIdAndNumaNode = HvlpSelectLpSet(v4, v7);
      if ( ApicIdAndNumaNode >= 0 )
      {
        v10 = 1;
        if ( (unsigned int)v4 > 1 )
        {
          v11 = (unsigned __int16 *)(v7 + 48);
          do
          {
            if ( *((_BYTE *)v11 - 7) )
            {
              if ( (int)HvlpEnableNextLogicalProcessor(*((_DWORD *)v11 - 1), *v11) < 0 )
              {
                break;
              }
              LODWORD(HvlpLogicalProcessorCount) = HvlpLogicalProcessorCount + 1;
              *((_BYTE *)v11 - 6) = 1;
            }
            ++v10;
            v11 += 20;
          }
          while ( v10 < (unsigned int)v4 );
        }
        ApicIdAndNumaNode = HvlpSelectVpSet(v4, v7, v1);
        if ( ApicIdAndNumaNode >= 0 )
        {
          if ( (_DWORD)v4 )
          {
            v12 = v7 + 1;
            v13 = v4;
            do
            {
              v14 = *(_BYTE *)v12;
              if ( *(_BYTE *)v12 || *(_BYTE *)(v12 + 2) )
              {
                LpcbByApicId = HvlpGetLpcbByApicId(*(_DWORD *)(v12 + 3));
                if ( v14 )
                {
                  LpcbByApicId[12] = 1;
                }
                if ( *(_BYTE *)(v12 + 2) )
                {
                  ++HvlpActiveProcessorCount;
                  *((_BYTE *)LpcbByApicId + 112) = 1;
                }
              }
              v12 += 40LL;
              --v13;
            }
            while ( v13 );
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
              memset(v25, 0, sizeof(v25));
              ApicIdAndNumaNode = 0;
              v18 = (ULONG *)&dword_140D2A9B4[30 * i];
              v19 = *v18;
              if ( *v18 == i
                || (LODWORD(v25[0]) = i,
                    ApicIdAndNumaNode = HvlpSetLogicalProcessorProperty(v19, v16, v25),
                    ApicIdAndNumaNode < 0) )
              {
                if ( ApicIdAndNumaNode < 0 )
                {
                  goto LABEL_38;
                }
              }
              else
              {
                *v18 = i;
              }
            }
          }
          v23 = 0LL;
          LODWORD(v24) = 0;
          v22 = 0LL;
          v20 = HvlpAcquireHypercallPage((__int64)&v22, 1, 0LL, 8LL);
          v20->HighPart = HvlpActiveProcessorCount;
          v20->LowPart = 5;
          v21 = HvcallInitiateHypercall(135);
          HvlpReleaseHypercallPage((__int64)&v22);
          ApicIdAndNumaNode = v21 != 0 ? 0xC0000001 : 0;
          if ( !v21 )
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
    MmFreeIndependentPages(v7, v5);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)ApicIdAndNumaNode;
}
