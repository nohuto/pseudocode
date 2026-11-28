/*
 * XREFs of WfpAleCopyPeerTargetName @ 0x1C00BB6E0
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C00BB380 (WfpAlepSetPeerTarget.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0168400 (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAleExtractPeerNameFromFilter @ 0x1C01685CC (WfpAleExtractPeerNameFromFilter.c)
 *     IPsecPopulateAleDiscardState @ 0x1C01A3BC0 (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepCopyByteBlob @ 0x1C00BB7D4 (WfpAlepCopyByteBlob.c)
 *     WfpAleFreePeerTargetName @ 0x1C00BF964 (WfpAleFreePeerTargetName.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAleCopyPeerTargetName(
        __int64 (__fastcall *a1)(__int64, __int64, __int64),
        _DWORD *a2,
        _DWORD *a3,
        char a4,
        char a5,
        _QWORD *a6)
{
  int v6; // r14d
  __int64 v7; // rbx
  _OWORD *v11; // rax
  __int64 v12; // rcx
  int v13; // r8d
  int v14; // r9d
  _OWORD *v15; // rdi

  v6 = (int)a1;
  v7 = 0LL;
  v11 = (_OWORD *)a1(64LL, 32LL, 1414556737LL);
  v15 = v11;
  if ( v11 )
  {
    *v11 = 0LL;
    v11[1] = 0LL;
    if ( !*a2
      || (LOBYTE(v14) = a5, LOBYTE(v13) = a4, (v7 = WfpAlepCopyByteBlob(v6, (_DWORD)a2, v13, v14, (__int64)v11)) == 0) )
    {
      if ( !*a3
        || (LOBYTE(v14) = a5,
            LOBYTE(v13) = a4,
            (v7 = WfpAlepCopyByteBlob(v6, (_DWORD)a3, v13, v14, (__int64)(v15 + 1))) == 0) )
      {
        *a6 = v15;
        return v7;
      }
    }
  }
  else
  {
    v7 = WfpReportSysErrorAsNtStatus(v12, (int)"peerInfoAllocate", -1073741801);
    if ( !v7 )
      goto LABEL_9;
  }
  WfpAleFreePeerTargetName(v15);
LABEL_9:
  if ( v7 )
    WfpReportError(v7, "WfpAleCopyPeerTargetName");
  return v7;
}
