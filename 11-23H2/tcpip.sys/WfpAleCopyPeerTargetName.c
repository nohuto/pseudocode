/*
 * XREFs of WfpAleCopyPeerTargetName
 * Callers:
 *     IPsecPopulateAleDiscardState
 *     WfpAleCopyPeerTargetNameToEndpoint
 *     WfpAleExtractPeerNameFromFilter
 *     WfpAlepSetPeerTarget
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WfpAleFreePeerTargetName
 *     WfpAlepCopyByteBlob
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleCopyPeerTargetName(
        __int64 (__fastcall *a1)(__int64, __int64, __int64),
        const void **a2,
        const void **a3,
        char a4,
        char a5,
        PVOID **a6)
{
  __int64 v7; // rbx
  PVOID *v11; // rax
  __int64 v12; // rcx
  PVOID *v13; // rdi

  v7 = 0LL;
  v11 = (PVOID *)a1(64LL, 32LL, 1414556737LL);
  v13 = v11;
  if ( v11 )
  {
    *(_OWORD *)v11 = 0LL;
    *((_OWORD *)v11 + 1) = 0LL;
    if ( (!*(_DWORD *)a2 || (v7 = WfpAlepCopyByteBlob(a1, a2, a4, a5, (__int64)v11)) == 0)
      && (!*(_DWORD *)a3 || (v7 = WfpAlepCopyByteBlob(a1, a3, a4, a5, (__int64)(v13 + 2))) == 0) )
    {
      *a6 = v13;
      return v7;
    }
  }
  else
  {
    v7 = WfpReportSysErrorAsNtStatus(v12, "peerInfoAllocate", -1073741801);
    if ( !v7 )
    {
      goto LABEL_9;
    }
  }
  WfpAleFreePeerTargetName(v13);
LABEL_9:
  if ( v7 )
  {
    WfpReportError(v7, "WfpAleCopyPeerTargetName");
  }
  return v7;
}
