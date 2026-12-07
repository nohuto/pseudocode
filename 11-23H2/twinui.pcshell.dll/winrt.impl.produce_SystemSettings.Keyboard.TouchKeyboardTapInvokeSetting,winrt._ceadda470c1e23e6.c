/*
 * XREFs of ?SaveUserSetting@?$produce@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$wnf_publish@K@wil@@YAXAEBU_WNF_STATE_NAME@@AEBK@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z
 *     ?UpdateUserSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEAA_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 */

__int64 __fastcall winrt::impl::produce<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting>::SaveUserSetting(
        __int64 a1,
        int a2)
{
  volatile __int32 *v3; // rcx
  int v4; // eax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v3 = (volatile __int32 *)((a1 - 16) & -(__int64)(a1 != 0));
  try
  {
    if ( SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::UpdateUserSetting(v3, a2) )
    {
      v7 = a2;
      v8 = a2;
      v4 = _RegSetKeyValueWithSDDL(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
             L"TouchKeyboardTapInvoke",
             4u,
             (BYTE *)&v8,
             4u);
      if ( v4 > 0 )
      {
        v4 = (unsigned __int16)v4 | 0x80070000;
      }
      if ( v4 >= 0 )
      {
        wil::wnf_publish<unsigned long>((__int64)retaddr, &v7);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          265LL,
          (__int64)"shellcommon\\internal\\shell\\inc\\TouchKeyboardTapInvokeSetting.h",
          (const char *)(unsigned int)v4);
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v8);
  }
  return result;
}
