/*
 * XREFs of WfpAleAcquireTokenInformation @ 0x1C0062170
 * Callers:
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C016157C (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C0161750 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C0161858 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C0164624 (WfpAleQueryTokenById.c)
 *     IPsecAcquireTokenRefById @ 0x1C025367C (IPsecAcquireTokenRefById.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C025F9BC (IPsecUpdateFwdStateTokenInfo.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0086290 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleAcquireUserTokenInformation @ 0x1C00C7F18 (WfpAleAcquireUserTokenInformation.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformation(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v3 = WfpAleAcquireUserTokenInformation(a1, &v7);
  if ( v3
    || (v4 = *(_QWORD *)(v7 + 64), *a2 = v4, v7 = v4 + 32, !(unsigned __int8)WfpAleIncrementWaitRefEx(v4 + 32, 1LL))
    && (v3 = WfpReportSysErrorAsNtStatus(v5, "WfpAleAcquireTokenInformation", 3221226021LL)) != 0 )
  {
    WfpReportError(v3, "WfpAleAcquireTokenInformation");
  }
  return v3;
}
