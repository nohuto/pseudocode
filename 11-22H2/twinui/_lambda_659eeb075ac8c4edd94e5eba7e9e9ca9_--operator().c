/*
 * XREFs of _lambda_659eeb075ac8c4edd94e5eba7e9e9ca9_::operator() @ 0x18024F828
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9___ @ 0x18024F540 (ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9___.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_659eeb075ac8c4edd94e5eba7e9e9ca9_::operator()(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // ebx
  __int64 (__fastcall *v9)(__int64, PVOID, __int64, PVOID, __int64, int, __int64); // r14
  __int64 v10; // rsi
  __int64 v11; // rbp
  PVOID v12; // rbx
  unsigned int v13; // r8d
  __int64 v14; // rdi
  HSTRING_HEADER *v15; // rax
  __int64 v17; // rbp
  __int64 v18; // r14
  unsigned int v19; // r8d
  __int64 v20; // rdi
  HSTRING_HEADER *v21; // rax
  PVOID Reserved1; // [rsp+60h] [rbp-A8h]
  __int64 (__fastcall *v24)(__int64, PVOID, __int64, PVOID, _QWORD, int, _QWORD, _QWORD, __int64, __int64); // [rsp+68h] [rbp-A0h]
  HSTRING_HEADER v25; // [rsp+70h] [rbp-98h] BYREF
  HSTRING_HEADER v26; // [rsp+90h] [rbp-78h] BYREF

  v8 = *(_DWORD *)a1 & 0x20;
  if ( (*(_BYTE *)a1 & 0x10) != 0 || v8 )
  {
    v24 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, _QWORD, int, _QWORD, _QWORD, __int64, __int64))(*(_QWORD *)a2 + 112LL);
    v17 = *(_QWORD *)(a1 + 56);
    v18 = *(_QWORD *)(a1 + 48);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const WCHAR **)(a1 + 24), a3)[1].Reserved.Reserved1;
    v20 = *(_QWORD *)(a1 + 16);
    if ( !v20 && v8 != 32 )
      v20 = a3;
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const WCHAR **)(a1 + 8), v19);
    return v24(
             a2,
             v21[1].Reserved.Reserved1,
             v20,
             Reserved1,
             *(_QWORD *)(a1 + 32),
             a4,
             0LL,
             *(_QWORD *)(a1 + 40),
             v18,
             v17);
  }
  else
  {
    v9 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, __int64, int, __int64))(*(_QWORD *)a2 + 24LL);
    v10 = *(_QWORD *)(a1 + 48);
    v11 = *(_QWORD *)(a1 + 32);
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const WCHAR **)(a1 + 24), a3)[1].Reserved.Reserved1;
    v14 = *(_QWORD *)(a1 + 16);
    if ( !v14 )
      v14 = a3;
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const WCHAR **)(a1 + 8), v13);
    return v9(a2, v15[1].Reserved.Reserved1, v14, v12, v11, a4, v10);
  }
}
