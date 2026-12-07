/*
 * XREFs of _lambda_659eeb075ac8c4edd94e5eba7e9e9ca9_::operator()
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9___
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_659eeb075ac8c4edd94e5eba7e9e9ca9_::operator()(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // ebx
  __int64 (__fastcall *v9)(__int64, PVOID, __int64, PVOID, __int64, int, __int64); // r14
  __int64 v10; // rsi
  __int64 v11; // rbp
  PVOID v12; // rbx
  __int64 v13; // rdi
  HSTRING_HEADER *v14; // rax
  __int64 v16; // rbp
  __int64 v17; // r14
  __int64 v18; // rdi
  HSTRING_HEADER *v19; // rax
  PVOID Reserved1; // [rsp+60h] [rbp-A8h]
  __int64 (__fastcall *v22)(__int64, PVOID, __int64, PVOID, _QWORD, int, _QWORD, _QWORD, __int64, __int64); // [rsp+68h] [rbp-A0h]
  HSTRING_HEADER v23; // [rsp+70h] [rbp-98h] BYREF
  HSTRING_HEADER v24; // [rsp+90h] [rbp-78h] BYREF

  v8 = *(_DWORD *)a1 & 0x20;
  if ( (*(_BYTE *)a1 & 0x10) != 0 || v8 )
  {
    v22 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, _QWORD, int, _QWORD, _QWORD, __int64, __int64))(*(_QWORD *)a2 + 112LL);
    v16 = *(_QWORD *)(a1 + 56);
    v17 = *(_QWORD *)(a1 + 48);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const WCHAR **)(a1 + 24))[1].Reserved.Reserved1;
    v18 = *(_QWORD *)(a1 + 16);
    if ( !v18 && v8 != 32 )
    {
      v18 = a3;
    }
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (const WCHAR **)(a1 + 8));
    return v22(
             a2,
             v19[1].Reserved.Reserved1,
             v18,
             Reserved1,
             *(_QWORD *)(a1 + 32),
             a4,
             0LL,
             *(_QWORD *)(a1 + 40),
             v17,
             v16);
  }
  else
  {
    v9 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, __int64, int, __int64))(*(_QWORD *)a2 + 24LL);
    v10 = *(_QWORD *)(a1 + 48);
    v11 = *(_QWORD *)(a1 + 32);
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (const WCHAR **)(a1 + 24))[1].Reserved.Reserved1;
    v13 = *(_QWORD *)(a1 + 16);
    if ( !v13 )
    {
      v13 = a3;
    }
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const WCHAR **)(a1 + 8));
    return v9(a2, v14[1].Reserved.Reserved1, v13, v12, v11, a4, v10);
  }
}
