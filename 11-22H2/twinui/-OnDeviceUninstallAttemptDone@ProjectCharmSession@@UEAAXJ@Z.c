/*
 * XREFs of ?OnDeviceUninstallAttemptDone@ProjectCharmSession@@UEAAXJ@Z @ 0x180385570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074454 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x18019C300 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801A471C (WPP_SF_d.c)
 */

void __fastcall ProjectCharmSession::OnDeviceUninstallAttemptDone(HWND *this, int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  WPARAM v3; // rsi
  PVOID *v5; // rcx
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(this + 6);
  v3 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 6));
  v6 = v2;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Cu, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, v3);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( this[20] )
  {
    if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 108) & 1) != 0 && *((_BYTE *)v5 + 105) >= 4u )
      WPP_SF_((__int64)v5[12], 0x1Du, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
    PostMessageW(this[20], 0x441u, v3, 0LL);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
}
