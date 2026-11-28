/*
 * XREFs of ?ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z @ 0x1801FA4BC
 * Callers:
 *     SHOpenWithDialog @ 0x1801FAFF0 (SHOpenWithDialog.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801F9CF4 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?Show@CSimpleDialog@@QEAAJPEAI@Z @ 0x180608D2C (-Show@CSimpleDialog@@QEAAJPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ShowSetDefaultMessage(HWND a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  unsigned int v6; // [rsp+20h] [rbp-19h] BYREF
  int v7; // [rsp+24h] [rbp-15h] BYREF
  _QWORD v8[3]; // [rsp+28h] [rbp-11h] BYREF
  _QWORD v9[5]; // [rsp+40h] [rbp+7h] BYREF
  int v10; // [rsp+68h] [rbp+2Fh]
  int v11; // [rsp+6Ch] [rbp+33h]
  int v12; // [rsp+70h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  memset(v8, 0, sizeof(v8));
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (__int64)v8,
         g_hinst,
         8468LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v7 = 33225;
    v9[0] = a1;
    v9[1] = g_hinst;
    v9[2] = &pszStart;
    v9[3] = v8[0];
    v9[4] = &v7;
    v10 = 1;
    v11 = 0;
    v12 = 0;
    v2 = CSimpleDialog::Show((CSimpleDialog *)v9, &v6);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 101LL;
  }
  else
  {
    v4 = 96LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"shell\\shell32\\openwithdlg.cpp",
    (const char *)(unsigned int)v2);
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  return v3;
}
