/*
 * XREFs of ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x1803DBA44
 * Callers:
 *     ?_OnLauncherVisibilityChanged@PrivacyFlyoutHelper@@AEAAX_N@Z @ 0x18007C254 (-_OnLauncherVisibilityChanged@PrivacyFlyoutHelper@@AEAAX_N@Z.c)
 *     _lambda_ebbe4d4d341d16e85dbc6e8cdca0a164_::operator() @ 0x18008D2C0 (_lambda_ebbe4d4d341d16e85dbc6e8cdca0a164_--operator().c)
 *     _lambda_b2f6fcc786b41e2b75e40243883e93c6_::operator() @ 0x1803DAEC8 (_lambda_b2f6fcc786b41e2b75e40243883e93c6_--operator().c)
 *     _lambda_e8dedaa76206b68c5c54fef088374459_::operator() @ 0x1803DAEEC (_lambda_e8dedaa76206b68c5c54fef088374459_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ShowCameraStateWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x1803DB984 (-_ShowCameraStateWithLock@PrivacyFlyoutHelper@@AEAAJXZ.c)
 *     ?_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ @ 0x1803DB9EC (-_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ.c)
 */

__int64 __fastcall PrivacyFlyoutHelper::_TryTriggerPrivacyUINotificationWithLock(
        PrivacyFlyoutHelper *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _BYTE *v4; // rdx
  char v6; // al
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (char *)this + 96;
  if ( *((_BYTE *)this + 98) )
  {
    if ( *v4 )
      return 0LL;
    goto LABEL_5;
  }
  if ( !*v4 )
  {
LABEL_5:
    if ( !*((_BYTE *)this + 97) )
      return 0LL;
  }
  v6 = *((_BYTE *)this + 97);
  *v4 = v6;
  if ( v6 )
    PrivacyFlyoutHelper::_StartTimer(this);
  v7 = PrivacyFlyoutHelper::_ShowCameraStateWithLock(this, (__int64)v4, a3, a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x154,
      (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  return 0LL;
}
