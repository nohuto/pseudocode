/*
 * XREFs of ??$GetActivationFactory@UISignInStateManager@Internal@System@Windows@@@wil@@YA?AV?$com_ptr_t@UISignInStateManager@Internal@System@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z @ 0x18021769C
 * Callers:
 *     ??R_lambda_53b25d77629ff174c37fc44f14a1bac4_@@QEBA_NXZ @ 0x180218448 (--R_lambda_53b25d77629ff174c37fc44f14a1bac4_@@QEBA_NXZ.c)
 *     ?GetUserContextToken@UserHelpers@@YA_KPEAUIUser@System@Windows@@@Z @ 0x180218FB8 (-GetUserContextToken@UserHelpers@@YA_KPEAUIUser@System@Windows@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall wil::GetActivationFactory<Windows::System::Internal::ISignInStateManager>(_QWORD *a1)
{
  HRESULT v2; // eax
  int ActivationFactory; // eax
  HSTRING_HEADER v5; // [rsp+30h] [rbp-38h] BYREF
  HSTRING v6; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a1 = 0LL;
  v6 = 0LL;
  v2 = WindowsCreateStringReference(L"Windows.System.Internal.UserManager", 0x23u, &v5, &v6);
  if ( v2 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    JUMPOUT(0x18021774BLL);
  }
  ActivationFactory = RoGetActivationFactory(v6, &GUID_100eb64b_b24c_4c38_8964_720d926d05a4, a1);
  if ( ActivationFactory < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1686LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)(unsigned int)ActivationFactory,
      1);
  return a1;
}
