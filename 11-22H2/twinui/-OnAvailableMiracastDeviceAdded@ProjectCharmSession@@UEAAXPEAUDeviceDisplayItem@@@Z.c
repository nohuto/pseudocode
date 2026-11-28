/*
 * XREFs of ?OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z @ 0x180385200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074454 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_S @ 0x1801A45C8 (WPP_SF_S.c)
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803848B0 (-AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 */

void __fastcall ProjectCharmSession::OnAvailableMiracastDeviceAdded(HWND *this, const wchar_t *a2)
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
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x17u,
      (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
      a2 + 8);
  }
  ProjectCharmSession::AddAvailableMiracastDeviceUnderLock(this - 2, a2);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
}
