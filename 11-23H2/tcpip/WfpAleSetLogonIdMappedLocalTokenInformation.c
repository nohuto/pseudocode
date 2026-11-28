/*
 * XREFs of WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C00BBD5C
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C00BB90C (WfpAlepSetSecurity.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00683A8 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleCaptureTokenIdByHandle @ 0x1C00BBE3C (WfpAleCaptureTokenIdByHandle.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleSetLogonIdMappedLocalTokenInformation(PKSPIN_LOCK SpinLock, HANDLE a2)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int32 *v7; // [rsp+38h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  __int128 v9; // [rsp+58h] [rbp-18h] BYREF

  v7 = 0LL;
  LOBYTE(v6) = 1;
  v9 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpAleCaptureTokenIdByHandle(a2);
  if ( !v4 )
  {
    v4 = WfpAleAcquireTokenInformationFromToken(0LL, a2, &v9, &v7, &v6);
    if ( !v4 )
    {
      AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleSetLogonIdMappedLocalTokenInformation");
      SpinLock[62] = (KSPIN_LOCK)v7;
      AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    }
  }
  if ( a2 && (_BYTE)v6 )
    ObCloseHandle(a2, 0);
  if ( v4 )
    WfpReportError(v4, "WfpAleSetLogonIdMappedLocalTokenInformation");
  return v4;
}
