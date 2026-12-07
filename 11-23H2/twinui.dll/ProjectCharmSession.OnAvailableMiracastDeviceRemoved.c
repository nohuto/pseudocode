/*
 * XREFs of ?OnAvailableMiracastDeviceRemoved@ProjectCharmSession@@UEAAXPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z
 *     WPP_SF_S
 */

void __fastcall ProjectCharmSession::OnAvailableMiracastDeviceRemoved(HWND *this, const unsigned __int16 *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(this + 7);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 7));
  v5 = v2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x18u, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, a2);
  }
  ProjectCharmSession::RemoveAvailableMiracastDeviceUnderLock(this - 2, a2);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
}
