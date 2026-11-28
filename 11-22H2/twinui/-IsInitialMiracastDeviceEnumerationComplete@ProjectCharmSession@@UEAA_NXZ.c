/*
 * XREFs of ?IsInitialMiracastDeviceEnumerationComplete@ProjectCharmSession@@UEAA_NXZ @ 0x1803851B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074454 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall ProjectCharmSession::IsInitialMiracastDeviceEnumerationComplete(ProjectCharmSession *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v4 = v1;
  LOBYTE(v1) = *((_BYTE *)this + 177);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return (char)v1;
}
