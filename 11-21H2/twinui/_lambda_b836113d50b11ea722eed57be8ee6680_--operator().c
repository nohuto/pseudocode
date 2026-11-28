/*
 * XREFs of _lambda_b836113d50b11ea722eed57be8ee6680_::operator() @ 0x1801F8FB8
 * Callers:
 *     _lambda_a95c8953660c66c889d8e266ed8c0623_::operator() @ 0x1801F8EC0 (_lambda_a95c8953660c66c889d8e266ed8c0623_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     _lambda_01dd83c14a1e8a5e161fa235326baf2e_::operator() @ 0x1801F8C7C (_lambda_01dd83c14a1e8a5e161fa235326baf2e_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_b836113d50b11ea722eed57be8ee6680_::operator()(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  unsigned int v4; // ebx
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  _BYTE v11[8]; // [rsp+20h] [rbp-19h] BYREF
  __int64 v12; // [rsp+28h] [rbp-11h] BYREF
  int v13; // [rsp+30h] [rbp-9h] BYREF
  __int64 v14; // [rsp+38h] [rbp-1h] BYREF
  _OWORD v15[2]; // [rsp+40h] [rbp+7h] BYREF
  char v16; // [rsp+60h] [rbp+27h]
  __int128 v17; // [rsp+68h] [rbp+2Fh] BYREF
  __int128 v18; // [rsp+78h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v4 = a2;
  v14 = 0LL;
  v11[0] = 0;
  *(_QWORD *)&v17 = a1;
  *((_QWORD *)&v17 + 1) = a1 + 8;
  *(_QWORD *)&v18 = &v14;
  *((_QWORD *)&v18 + 1) = v11;
  v15[0] = v17;
  v15[1] = v18;
  if ( a2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2EE,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)a2);
    v16 = 0;
    lambda_01dd83c14a1e8a5e161fa235326baf2e_::operator()((RTL_SRWLOCK ***)v15);
    return v4;
  }
  v17 = 0LL;
  v12 = 0LL;
  v6 = **a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v7 = v6(a3, &GUID_577bd757_5821_56b8_9807_5520de0e4d2c, &v12);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F3,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v16 = 0;
    lambda_01dd83c14a1e8a5e161fa235326baf2e_::operator()((RTL_SRWLOCK ***)v15);
    return v4;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v12 + 48LL))(v12, &v17);
  v4 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F4,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v16 = 0;
    lambda_01dd83c14a1e8a5e161fa235326baf2e_::operator()((RTL_SRWLOCK ***)v15);
    return v4;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 80LL))(v12, v11);
  v4 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F5,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v16 = 0;
    lambda_01dd83c14a1e8a5e161fa235326baf2e_::operator()((RTL_SRWLOCK ***)v15);
    return v4;
  }
  if ( !v11[0] )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 64LL))(v12, &v13);
    v4 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FA,
        (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v16 = 0;
      lambda_01dd83c14a1e8a5e161fa235326baf2e_::operator()((RTL_SRWLOCK ***)v15);
      return v4;
    }
    if ( v13 )
      v14 = ~v13;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v16 = 0;
  lambda_01dd83c14a1e8a5e161fa235326baf2e_::operator()((RTL_SRWLOCK ***)v15);
  return 0LL;
}
