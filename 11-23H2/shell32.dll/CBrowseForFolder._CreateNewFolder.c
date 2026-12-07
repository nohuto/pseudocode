/*
 * XREFs of ?_CreateNewFolder@CBrowseForFolder@@AEAAHPEAUHWND__@@@Z
 * Callers:
 *     ?_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     MessageBoxHelper::ShellMessageBoxTextScaled___2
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
      {
        MessageBoxHelper::ShellMessageBoxTextScaled___2(v6, a2);
      }
      else
      {
        ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x1925, (LPCWSTR)0x1926, 0x10u);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 1LL;
}
