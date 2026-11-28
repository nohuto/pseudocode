/*
 * XREFs of ?ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z @ 0x18025B878
 * Callers:
 *     SHOpenWithDialog @ 0x18025C3D0 (SHOpenWithDialog.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18025B0FC (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?Show@CSimpleDialog@@QEAAJPEAI@Z @ 0x1806BABAC (-Show@CSimpleDialog@@QEAAJPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShowSetDefaultMessage(HWND a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // eax
  unsigned int v6; // [rsp+20h] [rbp-19h] BYREF
  int v7; // [rsp+24h] [rbp-15h] BYREF
  WCHAR *v8[3]; // [rsp+28h] [rbp-11h] BYREF
  _QWORD v9[5]; // [rsp+40h] [rbp+7h] BYREF
  int v10; // [rsp+68h] [rbp+2Fh]
  int v11; // [rsp+6Ch] [rbp+33h]
  int v12; // [rsp+70h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  memset(v8, 0, sizeof(v8));
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         v8,
         g_hinst,
         8468LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (int)"shell\\shell32\\openwithdlg.cpp",
      (const char *)(unsigned int)v2);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
    return v3;
  }
  v7 = 33225;
  v9[0] = a1;
  v9[1] = g_hinst;
  v9[2] = &pszStart;
  v9[3] = v8[0];
  v9[4] = &v7;
  v10 = 1;
  v11 = 0;
  v12 = 0;
  v5 = CSimpleDialog::Show((CSimpleDialog *)v9, &v6);
  v3 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65,
      (int)"shell\\shell32\\openwithdlg.cpp",
      (const char *)(unsigned int)v5);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
    return v3;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  return 0LL;
}
