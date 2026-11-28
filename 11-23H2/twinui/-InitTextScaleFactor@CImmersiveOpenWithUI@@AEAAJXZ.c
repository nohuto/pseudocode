/*
 * XREFs of ?InitTextScaleFactor@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027DF40
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802843A8 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UIUISettings2@ViewManagement@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIUISettings2@ViewManagement@UI@1@@Z @ 0x18026C30C (--$ActivateInstance@UIUISettings2@ViewManagement@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::InitTextScaleFactor(CImmersiveOpenWithUI *this)
{
  HSTRING v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  HSTRING v8; // [rsp+28h] [rbp-30h] BYREF
  HSTRING_HEADER v9; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.UI.ViewManagement.UISettings", 0x24u, &v9, &v8) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v2 = v8;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  v3 = Windows::Foundation::ActivateInstance<Windows::UI::ViewManagement::IUISettings2>((__int64)v2, &v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 48LL))(v7, (char *)this + 544);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_9;
    }
    v5 = 1917LL;
  }
  else
  {
    v5 = 1916LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    (const char *)(unsigned int)v3);
LABEL_9:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  return v4;
}
