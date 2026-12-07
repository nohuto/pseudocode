/*
 * XREFs of ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ
 * Callers:
 *     ?_OnLauncherVisibilityChanged@PrivacyFlyoutHelper@@AEAAX_N@Z
 *     _lambda_b2f6fcc786b41e2b75e40243883e93c6_::operator()
 *     _lambda_e8dedaa76206b68c5c54fef088374459_::operator()
 *     _lambda_ebbe4d4d341d16e85dbc6e8cdca0a164_::operator()
 * Callees:
 *     ?_ShowCameraStateWithLock@PrivacyFlyoutHelper@@AEAAJXZ
 *     ?_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall PrivacyFlyoutHelper::_TryTriggerPrivacyUINotificationWithLock(
        PrivacyFlyoutHelper *this,
        __int64 a2,
        __int64 a3,
        int *a4)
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
    {
      return 0LL;
    }
    goto LABEL_5;
  }
  if ( !*v4 )
  {
LABEL_5:
    if ( !*((_BYTE *)this + 97) )
    {
      return 0LL;
    }
  }
  v6 = *((_BYTE *)this + 97);
  *v4 = v6;
  if ( v6 )
  {
    PrivacyFlyoutHelper::_StartTimer(this);
  }
  v7 = PrivacyFlyoutHelper::_ShowCameraStateWithLock(this, (__int64)v4, a3, a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      340LL,
      (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  return 0LL;
}
