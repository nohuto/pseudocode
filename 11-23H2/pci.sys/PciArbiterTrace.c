/*
 * XREFs of PciArbiterTrace
 * Callers:
 *     PciArbiterTraceDumpAllocationParameters
 *     PciArbiterTraceDumpAllocationState
 *     PciArbiterTraceDumpCmResources
 *     PciArbiterTraceDumpRangeList
 *     PciFpbArbMem_ForwardTestAllocationUpstream
 *     PciFpbArbMem_FreeAvailableRangesUpstream
 *     PciFpbArbMem_TraceDumpCurrentDecoding
 *     PciFpbArbMem_ValidateDecodingUpstream
 *     PciFpbArbMempAddResource
 *     PciIoArbiter_CommitAllocation
 *     PciIoArbiter_TestAllocation
 *     PciMemoryArbiter_AllocateEntry
 *     PciMemoryArbiter_BootAllocation
 *     PciMemoryArbiter_CommitAllocation
 *     PciMemoryArbiter_DeleteOwnerRanges
 *     PciMemoryArbiter_FindSuitableRange
 *     PciMemoryArbiter_GetNextAllocationRange
 *     PciMemoryArbiter_OverrideConflict
 *     PciMemoryArbiter_QueryArbitrate
 *     PciMemoryArbiter_ReinitializeArbiter
 *     PciMemoryArbiter_RetestAllocation
 *     PciMemoryArbiter_TestAllocation
 *     PcipArbiterTraceDumpIoResDesc
 *     PciProgramMemoryArbiter
 *     PciRangeListFromResourceList
 * Callees:
 *     __security_check_cookie
 *     RtlStringVPrintfWorkerA
 *     WPP_RECORDER_SF_sDss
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
  if ( PciEnableArbiterTracing == 1 )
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
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
              {
                v9 = File;
                if ( a3 )
                {
                  v9 = (const char *)a3;
                }
                if ( *(_QWORD *)(v7 + 144) )
                {
                  v11 = *(_DWORD *)(v7 + 1200);
                  if ( (v11 & 1) != 0 )
                  {
                    v12 = (v11 & 2) == 0;
                    v10 = "FpbRoot";
                    if ( v12 )
                    {
                      v10 = "FPB";
                    }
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
                  *(PVOID *)(v7 + 864),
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
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
            {
              v13 = File;
              if ( a3 )
              {
                v13 = (const char *)a3;
              }
              if ( *(_QWORD *)(v7 + 144) )
              {
                v15 = *(_DWORD *)(v7 + 1200);
                if ( (v15 & 1) != 0 )
                {
                  v12 = (v15 & 2) == 0;
                  v14 = "FpbRoot";
                  if ( v12 )
                  {
                    v14 = "FPB";
                  }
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
                *(PVOID *)(v7 + 864),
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
