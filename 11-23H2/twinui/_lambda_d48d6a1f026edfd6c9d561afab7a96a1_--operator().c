/*
 * XREFs of _lambda_d48d6a1f026edfd6c9d561afab7a96a1_::operator() @ 0x180214A10
 * Callers:
 *     _lambda_d957390250d6ad4a465057ad177edc59_::operator() @ 0x180214B78 (_lambda_d957390250d6ad4a465057ad177edc59_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     _lambda_0568d022e7d68540d2c6b2a4e91135e0_::operator() @ 0x180214530 (_lambda_0568d022e7d68540d2c6b2a4e91135e0_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_d48d6a1f026edfd6c9d561afab7a96a1_::operator()(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  unsigned int v4; // ebx
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  int v7; // eax
  int v8; // eax
  __int128 v9; // [rsp+20h] [rbp-40h]
  __int128 v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+48h] [rbp-18h]
  char v12; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v14; // [rsp+80h] [rbp+20h] BYREF
  int v15; // [rsp+88h] [rbp+28h] BYREF
  __int64 v16; // [rsp+98h] [rbp+38h] BYREF

  v4 = a2;
  v16 = 0LL;
  *(_QWORD *)&v9 = a1;
  *((_QWORD *)&v9 + 1) = a1 + 8;
  v10 = v9;
  v11 = &v16;
  if ( a2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C5,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)a2);
    v12 = 0;
    lambda_0568d022e7d68540d2c6b2a4e91135e0_::operator()((RTL_SRWLOCK ***)&v10);
    return v4;
  }
  v14 = 0LL;
  v6 = **a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v7 = v6(a3, &GUID_8574bc63_3c17_408e_9408_8a1a9ea81bfa, &v14);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C8,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v12 = 0;
    lambda_0568d022e7d68540d2c6b2a4e91135e0_::operator()((RTL_SRWLOCK ***)&v10);
    return v4;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 48LL))(v14, &v15);
  v4 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CB,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v12 = 0;
    lambda_0568d022e7d68540d2c6b2a4e91135e0_::operator()((RTL_SRWLOCK ***)&v10);
    return v4;
  }
  v16 = ~v15;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v12 = 0;
  lambda_0568d022e7d68540d2c6b2a4e91135e0_::operator()((RTL_SRWLOCK ***)&v10);
  return 0LL;
}
