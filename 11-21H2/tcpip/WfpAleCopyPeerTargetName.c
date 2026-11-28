/*
 * XREFs of WfpAleCopyPeerTargetName @ 0x1C0089028
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C0088900 (WfpAlepSetPeerTarget.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C01590DC (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAleExtractPeerNameFromFilter @ 0x1C01592AC (WfpAleExtractPeerNameFromFilter.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0195CE0 (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleFreePeerTargetName @ 0x1C007E330 (WfpAleFreePeerTargetName.c)
 *     WfpAlepCopyByteBlob @ 0x1C0089120 (WfpAlepCopyByteBlob.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAleCopyPeerTargetName(
        __int64 (__fastcall *a1)(__int64, __int64, __int64, _QWORD),
        _DWORD *a2,
        _DWORD *a3,
        char a4,
        char a5,
        __int64 *a6)
{
  int v6; // r14d
  __int64 v10; // rbx
  _OWORD *v11; // rax
  __int64 v12; // rcx
  int v13; // r8d
  int v14; // r9d
  __int64 v15; // rdi

  v6 = (int)a1;
  v10 = 0LL;
  v11 = (_OWORD *)a1(512LL, 32LL, 1414556737LL, 0LL);
  v15 = (__int64)v11;
  if ( v11 )
  {
    *v11 = 0LL;
    v11[1] = 0LL;
    if ( !*a2
      || (LOBYTE(v14) = a5, LOBYTE(v13) = a4, (v10 = WfpAlepCopyByteBlob(v6, (_DWORD)a2, v13, v14, (__int64)v11)) == 0) )
    {
      if ( !*a3
        || (LOBYTE(v14) = a5, LOBYTE(v13) = a4, (v10 = WfpAlepCopyByteBlob(v6, (_DWORD)a3, v13, v14, v15 + 16)) == 0) )
      {
        *a6 = v15;
        return v10;
      }
    }
  }
  else
  {
    v10 = WfpReportSysErrorAsNtStatus(v12, (int)"peerInfoAllocate", -1073741801);
    if ( !v10 )
      return v10;
  }
  WfpAleFreePeerTargetName(v15);
  if ( v10 )
    WfpReportError(v10, (int)"WfpAleCopyPeerTargetName");
  return v10;
}
