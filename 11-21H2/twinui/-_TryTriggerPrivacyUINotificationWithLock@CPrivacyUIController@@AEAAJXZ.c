/*
 * XREFs of ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803EF6BC
 * Callers:
 *     _lambda_56c655308e3eb43e60211fb23a5566b2_::operator() @ 0x1803ED9F8 (_lambda_56c655308e3eb43e60211fb23a5566b2_--operator().c)
 *     _lambda_a9005cedfc79e9258bf70649fd3120c6_::operator() @ 0x1803EDA68 (_lambda_a9005cedfc79e9258bf70649fd3120c6_--operator().c)
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x1803EED44 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 *     ?_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z @ 0x1803EF120 (-_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x18016A780 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1801729F8 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x180172B50 (WPP_SF_d.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803EF3B0 (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_StartTimer@CPrivacyUIController@@AEAAXXZ @ 0x1803EF4A0 (-_StartTimer@CPrivacyUIController@@AEAAXXZ.c)
 */

__int64 __fastcall CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(
        CPrivacyUIController *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  PVOID *v5; // rcx
  char *v6; // rdi
  char v7; // al
  __int64 v8; // rcx
  const wchar_t *v9; // r9
  char v10; // al
  int v11; // eax
  unsigned int v12; // ebx

  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v6 = (char *)this + 104;
  if ( (*((_BYTE *)this + 106) || (v7 = *v6) == 0) && ((v7 = *v6) != 0 || !*((_BYTE *)this + 105)) )
  {
    return 0;
  }
  else
  {
    if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 5u )
    {
      v8 = (__int64)v5[2];
      v9 = L"on";
      if ( !v7 )
        v9 = L"off";
      WPP_SF_S(v8, 0x1Cu, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids, v9);
    }
    v10 = *((_BYTE *)this + 105);
    *v6 = v10;
    if ( v10 )
      CPrivacyUIController::_StartTimer(this, a2, a3, a4);
    v11 = CPrivacyUIController::_ShowCameraStateWithLock(this);
    v12 = v11;
    if ( v11 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
        v11);
    }
  }
  return v12;
}
