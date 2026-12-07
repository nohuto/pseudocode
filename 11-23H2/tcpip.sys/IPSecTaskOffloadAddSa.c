/*
 * XREFs of IPSecTaskOffloadAddSa
 * Callers:
 *     IPSecPlumbHw
 * Callees:
 *     IPSecDeRefProviderContext
 *     IPSecGetRefedProviderContext
 *     IPSecSetInterfaceProperty
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecTaskOffloadAddSa(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v5; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // r9d
  __int64 RefedProviderContext; // r14
  int v12; // esi
  __int64 v13; // rcx
  __int64 v14; // rax

  v5 = 0LL;
  *a5 = 0LL;
  RefedProviderContext = IPSecGetRefedProviderContext(a1);
  if ( !RefedProviderContext )
  {
    v5 = WfpReportAppErrorAsNtStatus(v8, "IPSecTaskOffloadAddSa", -1073741823);
    goto LABEL_15;
  }
  if ( v10 == 1 )
  {
    if ( (_BYTE)v9 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(a2 + 136));
      v12 = IPSecSetInterfaceProperty(
              RefedProviderContext,
              *(_QWORD *)(a2 + 56),
              0LL,
              -67042811,
              *(_DWORD *)(a1 + 192) + 200,
              a1);
      if ( (v12 & 0xC0000000) != 0xC0000000 )
      {
        *(_QWORD *)(a2 + 128) = *(_QWORD *)(a1 + 184);
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 120));
        *a5 = *(_QWORD *)(a1 + 168);
      }
      ExReleaseFastMutex((PFAST_MUTEX)(a2 + 136));
      goto LABEL_11;
    }
    v12 = IPSecSetInterfaceProperty(
            RefedProviderContext,
            *(_QWORD *)(a2 + 56),
            0LL,
            -67042814,
            *(_DWORD *)(a1 + 176) + 184,
            a1);
    v14 = *(_QWORD *)(a1 + 168);
  }
  else
  {
    LOBYTE(v9) = 1;
    v12 = IPSecSetInterfaceProperty(
            RefedProviderContext,
            *(_QWORD *)(a2 + 56),
            v9,
            -66911739,
            *(_DWORD *)(a1 + 156) + 176,
            a1);
    v14 = *(_QWORD *)(a1 + 48);
  }
  *a5 = v14;
LABEL_11:
  if ( (v12 & 0xC0000000) == 0xC0000000 && v12 )
  {
    v5 = WfpReportSysErrorAsNtStatus(v13, "IPSecSetInterfaceProperty", v12);
  }
  IPSecDeRefProviderContext(RefedProviderContext);
LABEL_15:
  if ( v5 )
  {
    WfpReportErrorIPSec(v5, "IPSecTaskOffloadAddSa", 527LL);
  }
  return v5;
}
