/*
 * XREFs of ?SetDescriptionAndOpensWithBtn@@YAJPEAVCFilePropSheetPage@@HPEBG@Z @ 0x1805A01B4
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1805A0958 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800C28E0 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     EnableAndShowWindow @ 0x1802A2168 (EnableAndShowWindow.c)
 *     ??$call_factory@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@V_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@Z @ 0x18059F94C (--$call_factory@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAp_ea_18059F94C.c)
 */

__int64 __fastcall SetDescriptionAndOpensWithBtn(HWND *a1, BOOL a2, const unsigned __int16 *a3)
{
  BOOL v4; // ebx
  __int64 v6; // r8
  const char *v7; // r9
  HWND DlgItem; // rax
  _BYTE *v10; // [rsp+20h] [rbp-268h] BYREF
  _BYTE v11[40]; // [rsp+28h] [rbp-260h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v4 = a2;
  LoadStringW(g_hinst, a2 ? 28963 : 28957, Buffer, 260);
  SetDlgItemTextW(a1[2], 13152, Buffer);
  if ( v4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a3[v6] );
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v11, a3, v6);
    try
    {
      v10 = v11;
      v4 = winrt::impl::call_factory<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics,_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_>(&v10) == 0;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x144,
                             (int)"shell\\shell32\\prshtcpp.cpp",
                             v7);
    }
  }
  DlgItem = GetDlgItem(a1[2], 13155);
  EnableAndShowWindow(DlgItem, v4);
  return 0LL;
}
