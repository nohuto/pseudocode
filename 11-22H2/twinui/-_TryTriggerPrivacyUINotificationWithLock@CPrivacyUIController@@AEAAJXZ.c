/*
 * XREFs of ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803F2418
 * Callers:
 *     ?_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z @ 0x18011A8A2 (-_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z.c)
 *     _lambda_56c655308e3eb43e60211fb23a5566b2_::operator() @ 0x1803F0BC8 (_lambda_56c655308e3eb43e60211fb23a5566b2_--operator().c)
 *     _lambda_a9005cedfc79e9258bf70649fd3120c6_::operator() @ 0x1803F0C38 (_lambda_a9005cedfc79e9258bf70649fd3120c6_--operator().c)
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x1803F1C20 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x18019C300 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1801A45C8 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x1801A471C (WPP_SF_d.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803F210C (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_StartTimer@CPrivacyUIController@@AEAAXXZ @ 0x1803F21FC (-_StartTimer@CPrivacyUIController@@AEAAXXZ.c)
 */

__int64 __fastcall CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(CPrivacyUIController *this)
{
  PVOID *v2; // rcx
  char *v3; // rdi
  char v4; // al
  __int64 v5; // rcx
  const wchar_t *v6; // r9
  char v7; // al
  int v8; // eax
  unsigned int v9; // ebx

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  v3 = (char *)this + 104;
  if ( (*((_BYTE *)this + 106) || (v4 = *v3) == 0) && ((v4 = *v3) != 0 || !*((_BYTE *)this + 105)) )
  {
    return 0;
  }
  else
  {
    if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    {
      v5 = (__int64)v2[2];
      v6 = L"on";
      if ( !v4 )
        v6 = L"off";
      WPP_SF_S(v5, 0x1Cu, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids, v6);
    }
    v7 = *((_BYTE *)this + 105);
    *v3 = v7;
    if ( v7 )
      CPrivacyUIController::_StartTimer(this);
    v8 = CPrivacyUIController::_ShowCameraStateWithLock(this);
    v9 = v8;
    if ( v8 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
        v8);
    }
  }
  return v9;
}
