/*
 * XREFs of ?ActivateApplicationReturnsAppForExperienceBootstrapping@@YAJPEAUIUnknown@@PEBGPEAUIInspectable@@12W4ACTIVATEOPTIONSINTERNAL@@PEAPEAU2@@Z @ 0x180238320
 * Callers:
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x180312200 (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ActivateApplicationReturnsAppForExperienceBootstrapping(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5,
        int a6,
        _QWORD *a7)
{
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // ebx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, PVOID, __int64, PVOID, __int64, int, _QWORD, _QWORD, _BYTE *, _QWORD *); // rsi
  PVOID Reserved1; // rdi
  unsigned int v16; // r8d
  HSTRING_HEADER *v17; // rax
  __int64 v19; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v20[8]; // [rsp+68h] [rbp-59h] BYREF
  const WCHAR *v21; // [rsp+70h] [rbp-51h] BYREF
  const WCHAR *v22; // [rsp+78h] [rbp-49h] BYREF
  HSTRING_HEADER v23; // [rsp+80h] [rbp-41h] BYREF
  __int64 v24; // [rsp+98h] [rbp-29h]
  HSTRING_HEADER v25; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v26; // [rsp+B8h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v22 = a2;
  v21 = a4;
  *a7 = 0LL;
  v19 = 0LL;
  v9 = **a1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  v10 = v9(a1, &GUID_88022cb7_9496_4d1d_9425_6231cc1842ba, &v19);
  v12 = v10;
  if ( v10 >= 0 )
  {
    v13 = v19;
    v14 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, __int64, int, _QWORD, _QWORD, _BYTE *, _QWORD *))(*(_QWORD *)v19 + 48LL);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, &v21, v11)[1].Reserved.Reserved1;
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v22, v16);
    v12 = v14(v13, v17[1].Reserved.Reserved1, a3, Reserved1, a5, a6, 0LL, 0LL, v20, a7);
    v24 = 0LL;
    v26 = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C1,
      (int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  return v12;
}
