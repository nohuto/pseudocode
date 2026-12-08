/*
 * XREFs of ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z
 * Callers:
 *     ?CreateElement@CAccountWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsSettingsButton@@@@YAJPEBGPEAVAccountsSettingsButton@@PEAVElement@DirectUI@@PEAK@Z
 *     ??$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z
 *     ??0AccountsSettingsButton@@QEAA@XZ
 *     ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 */

__int64 __fastcall AccountsSettingsButton::Create(
        _WORD *a1,
        const WCHAR *a2,
        __int64 a3,
        unsigned __int16 *a4,
        int a5,
        int a6,
        int a7,
        volatile signed __int32 *a8,
        int a9,
        __int64 a10,
        volatile signed __int32 *a11,
        __int64 a12,
        __int64 a13,
        __int64 *a14)
{
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  AccountsSettingsButton *v21; // rax
  struct DirectUI::Element *v22; // rdi
  __int64 v23; // rdx
  int Substitute; // ebx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // xmm1_8
  __int128 v29; // [rsp+60h] [rbp-38h] BYREF
  __int64 v30; // [rsp+70h] [rbp-28h]

  if ( !g_bResLoaded )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
      (__int64)&g_spszError,
      (HINSTANCE)&_ImageBase,
      11407LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
      (__int64)&g_spszConnect,
      (HINSTANCE)&_ImageBase,
      11409LL);
    g_bResLoaded = 1;
  }
  v18 = *(_QWORD **)a3;
  *a14 = 0LL;
  if ( v18 && *v18 || (v19 = *(_QWORD **)(a3 + 16)) != 0LL && (v20 = *(_QWORD **)(a3 + 8)) != 0LL && *v19 && *v20 )
  {
    v21 = (AccountsSettingsButton *)DirectUI::HAllocAndZero((DirectUI *)0x1E0);
    v22 = v21;
    if ( v21 )
    {
      AccountsSettingsButton::AccountsSettingsButton(v21);
      Substitute = DirectUI::TouchButton::Initialize((__int64)v22, 11LL, 0LL, 0LL);
      v26 = (__int64)v22;
      if ( Substitute < 0
        || (Substitute = AccountsSettingsPane_ParserCreateSubstituteElement<AccountsSettingsButton>(
                           (__int64)v22,
                           v22,
                           v25),
            v26 = (__int64)v22,
            Substitute < 0)
        || (v27 = *(_QWORD *)(a3 + 16),
            v29 = *(_OWORD *)a3,
            v30 = v27,
            Substitute = AccountsSettingsButton::_InitItem((__int64)v22, a1, a2, &v29, a4, a5, a6, a7, a8, a9, a10, a11),
            v26 = (__int64)v22,
            Substitute < 0) )
      {
        LOBYTE(v23) = 1;
        DirectUI::Element::Destroy(v26, v23);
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
