/*
 * XREFs of ??9?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEBAH$$T@Z
 * Callers:
 *     ?Win32kNtUserCleanup@@YAHXZ
 *     DrvNotifySessionStateChange
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SGDCRITTYPEgpresUser<_ERESOURCE *>::operator!=(__int64 a1)
{
  return *(_QWORD *)(SGDGetUserSessionState(a1) + 8) != 0LL;
}
