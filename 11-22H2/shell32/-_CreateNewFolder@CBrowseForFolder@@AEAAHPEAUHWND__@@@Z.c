/*
 * XREFs of ?_CreateNewFolder@CBrowseForFolder@@AEAAHPEAUHWND__@@@Z @ 0x180345430
 * Callers:
 *     ?_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z @ 0x180345D68 (-_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B310 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___2 @ 0x180116F78 (MessageBoxHelper--ShellMessageBoxTextScaled___2.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBrowseForFolder::_CreateNewFolder(CBrowseForFolder *this, HWND a2)
{
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 4);
  if ( v4 && (**v4)(v4, &GUID_ee06d98f_6542_4655_9a9c_705e10b7829c, &v8) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
    if ( v5 >= 0 )
    {
      *((_DWORD *)this + 14) = 0;
    }
    else if ( v5 != -2147023673 && v5 != -2144927744 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
        MessageBoxHelper::ShellMessageBoxTextScaled___2(v6, a2);
      else
        ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x1925, (LPCWSTR)0x1926, 0x10u);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 1LL;
}
