/*
 * XREFs of PciArbiterTrace @ 0x1C004E8DC
 * Callers:
 *     PciIoArbiter_TestAllocation @ 0x1C0048C40 (PciIoArbiter_TestAllocation.c)
 *     PciIoArbiter_CommitAllocation @ 0x1C0049060 (PciIoArbiter_CommitAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C0049A30 (PciMemoryArbiter_CommitAllocation.c)
 *     PciMemoryArbiter_GetNextAllocationRange @ 0x1C004B290 (PciMemoryArbiter_GetNextAllocationRange.c)
 *     PciMemoryArbiter_FindSuitableRange @ 0x1C004B310 (PciMemoryArbiter_FindSuitableRange.c)
 *     PciArbiterTraceDumpAllocationState @ 0x1C004B3C8 (PciArbiterTraceDumpAllocationState.c)
 *     PciMemoryArbiter_AllocateEntry @ 0x1C004C420 (PciMemoryArbiter_AllocateEntry.c)
 *     PciMemoryArbiter_BootAllocation @ 0x1C004C4E0 (PciMemoryArbiter_BootAllocation.c)
 *     PciArbiterTraceDumpAllocationParameters @ 0x1C004E618 (PciArbiterTraceDumpAllocationParameters.c)
 *     PciMemoryArbiter_TestAllocation @ 0x1C004E680 (PciMemoryArbiter_TestAllocation.c)
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x1C004E810 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     PciArbiterTraceDumpRangeList @ 0x1C004E934 (PciArbiterTraceDumpRangeList.c)
 *     PciProgramMemoryArbiter @ 0x1C00540A4 (PciProgramMemoryArbiter.c)
 *     PciRangeListFromResourceList @ 0x1C0054574 (PciRangeListFromResourceList.c)
 *     PciArbiterTraceDumpCmResources @ 0x1C00546FC (PciArbiterTraceDumpCmResources.c)
 *     PciMemoryArbiter_QueryArbitrate @ 0x1C005AD10 (PciMemoryArbiter_QueryArbitrate.c)
 *     PciMemoryArbiter_OverrideConflict @ 0x1C005EB30 (PciMemoryArbiter_OverrideConflict.c)
 *     PcipArbiterTraceDumpIoResDesc @ 0x1C0066E4C (PcipArbiterTraceDumpIoResDesc.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C0066F30 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciMemoryArbiter_RetestAllocation @ 0x1C0067080 (PciMemoryArbiter_RetestAllocation.c)
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x1C006D320 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 *     PciFpbArbMem_FreeAvailableRangesUpstream @ 0x1C006D610 (PciFpbArbMem_FreeAvailableRangesUpstream.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x1C006D828 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x1C006D974 (PciFpbArbMem_ValidateDecodingUpstream.c)
 *     PciFpbArbMempAddResource @ 0x1C006DB60 (PciFpbArbMempAddResource.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     RtlStringVPrintfWorkerA @ 0x1C0015FB0 (RtlStringVPrintfWorkerA.c)
 *     WPP_RECORDER_SF_sDss @ 0x1C0016018 (WPP_RECORDER_SF_sDss.c)
 */

void PciArbiterTrace(__int64 a1, size_t a2, size_t *a3, const char *a4, ...)
{
  char v5; // si
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // r8
  const char *v9; // rax
  const char *v10; // rcx
  int v11; // ecx
  bool v12; // zf
  const char *v13; // rax
  const char *v14; // rcx
  int v15; // ecx
  int argList; // [rsp+20h] [rbp-468h]
  char pszDest[1024]; // [rsp+60h] [rbp-428h] BYREF
  va_list va; // [rsp+4B0h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a2;
  if ( WPP_MAIN_CB.ActiveThreadCount == 1 )
  {
    if ( a1 )
    {
      v6 = *(_QWORD *)(a1 + 320);
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 64);
        if ( v7 )
        {
          if ( RtlStringVPrintfWorkerA(pszDest, a2, a3, a4, va) >= 0 )
          {
            if ( v5 == 2 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
              {
                v9 = File;
                if ( a3 )
                  v9 = (const char *)a3;
                if ( *(_QWORD *)(v7 + 144) )
                {
                  v11 = *(_DWORD *)(v7 + 1200);
                  if ( (v11 & 1) != 0 )
                  {
                    v12 = (v11 & 2) == 0;
                    v10 = "FpbRoot";
                    if ( v12 )
                      v10 = "FPB";
                  }
                  else
                  {
                    v10 = "Bus";
                  }
                }
                else
                {
                  v10 = "RootBus";
                }
                WPP_RECORDER_SF_sDss(
                  *(_QWORD *)(v7 + 864),
                  2u,
                  (__int64)pszDest,
                  0xAu,
                  argList,
                  v10,
                  *(_DWORD *)(v7 + 292),
                  v9,
                  pszDest);
              }
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                   && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
            {
              v13 = File;
              if ( a3 )
                v13 = (const char *)a3;
              if ( *(_QWORD *)(v7 + 144) )
              {
                v15 = *(_DWORD *)(v7 + 1200);
                if ( (v15 & 1) != 0 )
                {
                  v12 = (v15 & 2) == 0;
                  v14 = "FpbRoot";
                  if ( v12 )
                    v14 = "FPB";
                }
                else
                {
                  v14 = "Bus";
                }
              }
              else
              {
                v14 = "RootBus";
              }
              WPP_RECORDER_SF_sDss(
                *(_QWORD *)(v7 + 864),
                4u,
                v8,
                0xBu,
                argList,
                v14,
                *(_DWORD *)(v7 + 292),
                v13,
                pszDest);
            }
          }
        }
      }
    }
  }
}
