/*
 * XREFs of ?IsProgIdEnabled@DynamicProgIdHelpers@@YA_NAEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PEBG@Z
 * Callers:
 *     ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z
 *     ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
bool __fastcall DynamicProgIdHelpers::IsProgIdEnabled(__int64 *a1, const WCHAR *a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, _QWORD, _BYTE *); // rbx
  __int64 v4; // rax
  int v5; // eax
  int v6; // ebx
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v10; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = a2;
  v2 = *a1;
  if ( !*a1 )
  {
    return 1;
  }
  v3 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v2 + 48LL);
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v9, &v10);
  v5 = v3(v2, *(_QWORD *)(v4 + 24), v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      189LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      (const char *)(unsigned int)v5);
  }
  v7 = v11[0];
  if ( v6 < 0 )
  {
    v7 = 1;
  }
  return v7 != 0;
}
