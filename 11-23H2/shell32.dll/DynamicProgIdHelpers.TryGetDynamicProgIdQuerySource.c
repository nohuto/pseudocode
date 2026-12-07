/*
 * XREFs of ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@AEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PEBG1@Z
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
const WCHAR **__fastcall DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource(
        const WCHAR **a1,
        __int64 *a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  const WCHAR *v4; // rdi
  __int64 v7; // r15
  __int64 (__fastcall *v8)(__int64, __int64, const WCHAR *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // r12
  __int64 v9; // rdx
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, const WCHAR **); // rdi
  int v14; // eax
  _BYTE v15[32]; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v16[32]; // [rsp+58h] [rbp-21h] BYREF
  const WCHAR *v17; // [rsp+78h] [rbp-1h] BYREF
  const WCHAR *v18; // [rsp+80h] [rbp+7h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, const WCHAR **); // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = a4;
  v18 = a3;
  v17 = a4;
  v7 = *a2;
  if ( !*a2 )
  {
    goto LABEL_10;
  }
  v19 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, __int64, const WCHAR *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v7 + 64LL);
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v19);
  if ( v4 )
  {
    v4 = *(const WCHAR **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v15, &v17) + 24);
  }
  if ( a3 )
  {
    v9 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v16, &v18) + 24);
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v8(v7, v9, v4, (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v19);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      223LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      (const char *)(unsigned int)v10);
  }
  v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v19;
  if ( !v19 )
  {
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v19);
LABEL_10:
    *a1 = 0LL;
    return a1;
  }
  v17 = 0LL;
  v13 = **v19;
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v17);
  v14 = v13(v11, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v17);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      227LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      (const char *)(unsigned int)v14);
  }
  *a1 = 0LL;
  if ( a1 != &v17 )
  {
    *a1 = v17;
    v17 = 0LL;
  }
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v19);
  return a1;
}
