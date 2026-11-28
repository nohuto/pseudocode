/*
 * XREFs of ?_CreateNewFolder@CBrowseForFolder@@AEAAHPEAUHWND__@@@Z @ 0x1802F1AB4
 * Callers:
 *     ?_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z @ 0x1802F23F4 (-_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBrowseForFolder::_CreateNewFolder(CBrowseForFolder *this, HWND a2)
{
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  int v5; // eax
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 4);
  if ( v4 && (**v4)(v4, &GUID_ee06d98f_6542_4655_9a9c_705e10b7829c, &v7) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
    if ( v5 >= 0 )
    {
      *((_DWORD *)this + 14) = 0;
    }
    else if ( v5 != -2147023673 && v5 != -2144927744 )
    {
      ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x1925, (LPCWSTR)0x1926, 0x10u);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 1LL;
}
