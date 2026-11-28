/*
 * XREFs of ?get_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z @ 0x180189F50
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015B690 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$0CF@@StringReference@Internal@Windows@@QEAA@AEAY0CF@$$CBG@Z @ 0x1800518D8 (--$-0$0CF@@StringReference@Internal@Windows@@QEAA@AEAY0CF@$$CBG@Z.c)
 *     ??$ActivateInstance@UIUISettings4@ViewManagement@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIUISettings4@ViewManagement@UI@1@@Z @ 0x180188960 (--$ActivateInstance@UIUISettings4@ViewManagement@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::get_IsTransparencyEnabled(unsigned __int8 *a1)
{
  HSTRING v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8 = 0LL;
  v2 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.ViewManagement.UISettings");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v3 = Windows::Foundation::ActivateInstance<Windows::UI::ViewManagement::IUISettings4>((__int64)v2, &v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    LOBYTE(v7) = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 48LL))(v8, &v7);
    v4 = v3;
    if ( v3 >= 0 )
    {
      *a1 = v7;
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 207LL;
  }
  else
  {
    v5 = 204LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v4;
}
