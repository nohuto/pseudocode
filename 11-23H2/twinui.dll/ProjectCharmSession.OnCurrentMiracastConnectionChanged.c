/*
 * XREFs of ?OnCurrentMiracastConnectionChanged@ProjectCharmSession@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     WPP_SF_
 */

void __fastcall ProjectCharmSession::OnCurrentMiracastConnectionChanged(HWND *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)(this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 8));
  v4 = v1;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x15u, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  if ( this[22] )
  {
    if ( v3 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v3[2].Flags[0] & 1) != 0 && v3[2].Level >= 4u )
    {
      WPP_SF_(v3[2].Logger, 0x16u, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
    }
    PostMessageW(this[22], 0x43Fu, 0LL, 0LL);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
}
