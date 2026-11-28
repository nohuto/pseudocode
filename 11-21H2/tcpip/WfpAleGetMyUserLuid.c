/*
 * XREFs of WfpAleGetMyUserLuid @ 0x1C0161354
 * Callers:
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C025BD38 (IPSecCopyTokenInfoFromAleEndpt.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAleFindOrCreateUserTokenInformation @ 0x1C00C78CC (WfpAleFindOrCreateUserTokenInformation.c)
 */

__int64 __fastcall WfpAleGetMyUserLuid(PKSPIN_LOCK SpinLock, _QWORD *a2)
{
  PKSPIN_LOCK v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v3 = SpinLock;
  *a2 = ALE_LUID_NULL;
  if ( (SpinLock[6] & 1) == 0 )
    v3 = (PKSPIN_LOCK)SpinLock[62];
  v4 = 0LL;
  if ( (v3[6] & 0x200) == 0 && (v4 = InitializeEndpointContextFromParentContext((char *)v3)) != 0
    || ((v5 = v3[62]) != 0 || (v5 = v3[61]) != 0) && (v4 = WfpAleFindOrCreateUserTokenInformation(v5, &v7)) != 0
    || (*a2 = *(_QWORD *)(v7 + 24), v4) )
  {
    WfpReportError(v4, (int)"WfpAleGetMyUserLuid");
  }
  return v4;
}
