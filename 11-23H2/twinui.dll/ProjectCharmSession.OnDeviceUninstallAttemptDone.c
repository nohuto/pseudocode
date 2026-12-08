/*
 * XREFs of ?OnDeviceUninstallAttemptDone@ProjectCharmSession@@UEAAXJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall ProjectCharmSession::OnDeviceUninstallAttemptDone(HWND *this, int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  WPARAM v3; // rsi
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(this + 6);
  v3 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 6));
  v6 = v2;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control[2].Logger, 0x1Cu, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, v3);
    v5 = WPP_GLOBAL_Control;
  }
  if ( this[20] )
  {
    if ( v5 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v5[2].Flags[0] & 1) != 0 && v5[2].Level >= 4u )
    {
      WPP_SF_(v5[2].Logger, 0x1Du, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
    }
    PostMessageW(this[20], 0x441u, v3, 0LL);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
}
