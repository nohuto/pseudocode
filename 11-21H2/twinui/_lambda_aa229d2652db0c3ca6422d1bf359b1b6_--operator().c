/*
 * XREFs of _lambda_aa229d2652db0c3ca6422d1bf359b1b6_::operator() @ 0x180237E2C
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_aa229d2652db0c3ca6422d1bf359b1b6___ @ 0x180237B70 (ActivateExperienceWithPropertySetCore__lambda_aa229d2652db0c3ca6422d1bf359b1b6___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_aa229d2652db0c3ca6422d1bf359b1b6_::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 a3,
        int a4)
{
  int v7; // edi
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // ebx
  __int64 v12; // rbx
  __int64 v13; // rbp
  __int64 v14; // r14
  __int64 v15; // r12
  unsigned int v16; // r8d
  __int64 v17; // rsi
  HSTRING_HEADER *v18; // rax
  __int64 (__fastcall *v20)(_QWORD, GUID *, __int64 *); // r14
  __int64 v21; // rsi
  __int64 v22; // rbp
  PVOID v23; // rbx
  unsigned int v24; // r8d
  __int64 v25; // rdi
  HSTRING_HEADER *v26; // rax
  __int64 v28; // [rsp+68h] [rbp-B0h] BYREF
  PVOID Reserved1; // [rsp+70h] [rbp-A8h]
  __int64 (__fastcall *v30)(__int64, PVOID, __int64, PVOID, _QWORD, int, _QWORD, __int64, __int64, __int64); // [rsp+78h] [rbp-A0h]
  HSTRING_HEADER v31; // [rsp+80h] [rbp-98h] BYREF
  __int64 v32; // [rsp+98h] [rbp-80h]
  HSTRING_HEADER v33; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v34; // [rsp+B8h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v7 = *(_DWORD *)a1 & 0x20;
  if ( (*(_BYTE *)a1 & 0x10) != 0 || v7 )
  {
    v28 = 0LL;
    v8 = **a2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
    v9 = v8(a2, &GUID_88022cb7_9496_4d1d_9425_6231cc1842ba, &v28);
    v11 = v9;
    if ( v9 >= 0 )
    {
      v12 = v28;
      v30 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, _QWORD, int, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v28 + 48LL);
      v13 = *(_QWORD *)(a1 + 56);
      v14 = *(_QWORD *)(a1 + 48);
      v15 = *(_QWORD *)(a1 + 40);
      Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)(a1 + 24), v10)[1].Reserved.Reserved1;
      v17 = *(_QWORD *)(a1 + 16);
      if ( !v17 && !v7 )
        v17 = a3;
      v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, (const WCHAR **)(a1 + 8), v16);
      v11 = v30(v12, v18[1].Reserved.Reserved1, v17, Reserved1, *(_QWORD *)(a1 + 32), a4, 0LL, v15, v14, v13);
      v32 = 0LL;
      v34 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17B,
        (int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
    return v11;
  }
  else
  {
    v20 = (*a2)[3];
    v21 = *(_QWORD *)(a1 + 48);
    v22 = *(_QWORD *)(a1 + 32);
    v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)(a1 + 24), a3)[1].Reserved.Reserved1;
    v25 = *(_QWORD *)(a1 + 16);
    if ( !v25 )
      v25 = a3;
    v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, (const WCHAR **)(a1 + 8), v24);
    return ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), PVOID, __int64, PVOID, __int64, int, __int64))v20)(
             a2,
             v26[1].Reserved.Reserved1,
             v25,
             v23,
             v22,
             a4,
             v21);
  }
}
