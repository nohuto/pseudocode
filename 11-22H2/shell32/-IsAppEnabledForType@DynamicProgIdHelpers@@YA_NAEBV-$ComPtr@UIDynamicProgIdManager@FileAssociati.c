/*
 * XREFs of ?IsAppEnabledForType@DynamicProgIdHelpers@@YA_NAEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PEBG1@Z @ 0x18033CC38
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1801AE592 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002E968 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall DynamicProgIdHelpers::IsAppEnabledForType(__int64 *a1, const WCHAR *a2, const WCHAR *a3)
{
  __int64 v3; // rsi
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, _BYTE *); // rdi
  __int64 v5; // rbx
  unsigned int v6; // r8d
  __int64 v7; // rax
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-58h] BYREF
  const WCHAR *v14; // [rsp+70h] [rbp-38h] BYREF
  const WCHAR *v15; // [rsp+78h] [rbp-30h] BYREF
  _BYTE v16[8]; // [rsp+80h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v15 = a2;
  v14 = a3;
  v3 = *a1;
  if ( !*a1 )
    return 1;
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)v3 + 56LL);
  v5 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v12, &v14, (unsigned int)a3)
                 + 24);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v13, &v15, v6);
  v8 = v4(v3, *(_QWORD *)(v7 + 24), v5, v16);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xCE,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      (const char *)(unsigned int)v8);
  v10 = v16[0];
  if ( v9 < 0 )
    v10 = 1;
  return v10 != 0;
}
