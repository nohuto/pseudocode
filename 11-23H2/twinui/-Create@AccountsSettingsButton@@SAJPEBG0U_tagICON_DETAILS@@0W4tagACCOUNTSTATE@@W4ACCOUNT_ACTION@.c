/*
 * XREFs of ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x18036A8F0
 * Callers:
 *     ?CreateElement@CAccountWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x180371340 (-CreateElement@CAccountWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180100DD6 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18015D6BC (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z @ 0x1802BA550 (--$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z.c)
 *     ??$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsSettingsButton@@@@YAJPEBGPEAVAccountsSettingsButton@@PEAVElement@DirectUI@@PEAK@Z @ 0x18036A5F8 (--$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsSettingsButton@@@@YAJPEBGPEAVAcco.c)
 *     ??0AccountsSettingsButton@@QEAA@XZ @ 0x18036A668 (--0AccountsSettingsButton@@QEAA@XZ.c)
 *     ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x18036AF28 (-_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_AC.c)
 */

__int64 __fastcall AccountsSettingsButton::Create(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 *a14)
{
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  AccountsSettingsButton *v21; // rax
  DirectUI::TouchButton *v22; // rdi
  int Substitute; // ebx
  __int64 v24; // r8
  DirectUI::Element *v25; // rcx
  __int128 v27; // [rsp+60h] [rbp-38h] BYREF

  if ( !g_bResLoaded )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
      (WCHAR **)&g_spszError,
      (HINSTANCE)&_ImageBase,
      11407LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
      (WCHAR **)&g_spszConnect,
      (HINSTANCE)&_ImageBase,
      11409LL);
    g_bResLoaded = 1;
  }
  v18 = (_QWORD *)*a3;
  *a14 = 0LL;
  if ( v18 && *v18 || (v19 = (_QWORD *)a3[2]) != 0LL && (v20 = (_QWORD *)a3[1]) != 0LL && *v19 && *v20 )
  {
    v21 = (AccountsSettingsButton *)DirectUI::HAllocAndZero((DirectUI *)0x1E0);
    v22 = v21;
    if ( v21 )
    {
      AccountsSettingsButton::AccountsSettingsButton(v21);
      Substitute = DirectUI::TouchButton::Initialize(v22, 0xBu, 0LL, 0LL);
      v25 = v22;
      if ( Substitute < 0
        || (Substitute = AccountsSettingsPane_ParserCreateSubstituteElement<AccountsSettingsButton>(
                           (__int64)v22,
                           v22,
                           v24),
            v25 = v22,
            Substitute < 0)
        || (Substitute = AccountsSettingsButton::_InitItem(
                           v22,
                           a1,
                           a2,
                           &v27,
                           a4,
                           a5,
                           a6,
                           a7,
                           a8,
                           a9,
                           a10,
                           a11,
                           *a3,
                           a3[1],
                           a3[2]),
            v25 = v22,
            Substitute < 0) )
      {
        DirectUI::Element::Destroy(v25, 1);
      }
      else
      {
        *a14 = element_cast<DirectUI::Element>((__int64)v22);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Substitute;
}
