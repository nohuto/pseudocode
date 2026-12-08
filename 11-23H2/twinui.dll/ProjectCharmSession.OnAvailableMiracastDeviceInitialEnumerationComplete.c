/*
 * XREFs of ?OnAvailableMiracastDeviceInitialEnumerationComplete@ProjectCharmSession@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     WPP_SF_
 */

void __fastcall ProjectCharmSession::OnAvailableMiracastDeviceInitialEnumerationComplete(ProjectCharmSession *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  bool v3; // zf
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v4 = v1;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x1Au, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
  }
  v3 = *((_QWORD *)this + 21) == 0LL;
  *((_BYTE *)this + 161) = 1;
  if ( !v3 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
      && WPP_GLOBAL_Control[2].Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x1Bu, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
    }
    PostMessageW(*((HWND *)this + 21), 0x43Du, 0LL, 0LL);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
}
