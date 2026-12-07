/*
 * XREFs of ?IsAppEnabledForType@DynamicProgIdHelpers@@YA_NAEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PEBG1@Z
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
bool __fastcall DynamicProgIdHelpers::IsAppEnabledForType(__int64 *a1, const WCHAR *a2, const WCHAR *a3)
{
  __int64 v3; // rsi
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, _BYTE *); // rdi
  __int64 v5; // rbx
  __int64 v6; // rax
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v12[32]; // [rsp+50h] [rbp-58h] BYREF
  const WCHAR *v13; // [rsp+70h] [rbp-38h] BYREF
  const WCHAR *v14; // [rsp+78h] [rbp-30h] BYREF
  _BYTE v15[8]; // [rsp+80h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v14 = a2;
  v13 = a3;
  v3 = *a1;
  if ( !*a1 )
  {
    return 1;
  }
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)v3 + 56LL);
  v5 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v11, &v13) + 24);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v12, &v14);
  v7 = v4(v3, *(_QWORD *)(v6 + 24), v5, v15);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      206LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      (const char *)(unsigned int)v7);
  }
  v9 = v15[0];
  if ( v8 < 0 )
  {
    v9 = 1;
  }
  return v9 != 0;
}
