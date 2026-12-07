/*
 * XREFs of ?UpdateHolographicLockState@CAnalogCompositorManager@@AEAAJXZ
 * Callers:
 *     ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 *     ?SetBackStop@CDesktopManager@@SAXPEAVCAccent@@@Z
 * Callees:
 *     ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAnalogCompositorManager::UpdateHolographicLockState(CAnalogCompositorManager *this, __int64 a2)
{
  char v2; // bl
  __int64 v3; // rcx

  v2 = 0;
  if ( *((_BYTE *)this + 72) || (v3 = *((_QWORD *)this + 8)) != 0 && CDesktopManager::IsLogonDesktop(v3) )
  {
    v2 = 1;
  }
  LOBYTE(a2) = v2;
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                    + 6)
                                                                  + 24LL)
                                                    + 216LL))(
           *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 24LL),
           a2);
}
