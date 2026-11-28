/*
 * XREFs of ?IsProgIdEnabled@DynamicProgIdHelpers@@YA_NAEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PEBG@Z @ 0x1802EA3F0
 * Callers:
 *     ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z @ 0x1802E8E10 (-GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x1802EE148 (-_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180012DF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall DynamicProgIdHelpers::IsProgIdEnabled(__int64 *a1, const WCHAR *a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, PVOID, _BYTE *); // rbx
  HSTRING_HEADER *v5; // rax
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  HSTRING_HEADER v10; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v11; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11 = a2;
  v3 = *a1;
  if ( !*a1 )
    return 1;
  v4 = *(__int64 (__fastcall **)(__int64, PVOID, _BYTE *))(*(_QWORD *)v3 + 48LL);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, &v11, a3);
  v6 = v4(v3, v5[1].Reserved.Reserved1, v12);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBD,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      (const char *)(unsigned int)v6);
  v8 = v12[0];
  if ( v7 < 0 )
    v8 = 1;
  return v8 != 0;
}
