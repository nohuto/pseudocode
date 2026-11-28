/*
 * XREFs of ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@AEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PEBG1@Z @ 0x180012CDC
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800129EC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x1802711E0 (-_InitSource@CAssocUnknownProgidElement@@MEAAJXZ.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1802E8100 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180012DF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  __int64 v7; // r15
  __int64 (__fastcall *v8)(__int64, __int64, __int64, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // r12
  __int64 v9; // rdx
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rdi
  int v14; // eax
  int v15; // [rsp+20h] [rbp-59h]
  _BYTE v16[32]; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v17[32]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v18; // [rsp+78h] [rbp-1h] BYREF
  __int64 v19; // [rsp+80h] [rbp+7h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = a4;
  v19 = a3;
  v18 = a4;
  v7 = *a2;
  if ( !*a2 )
    goto LABEL_10;
  v20 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v7 + 64LL);
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v20);
  if ( v4 )
    v4 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(v16, &v18) + 24);
  if ( a3 )
    v9 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(v17, &v19) + 24);
  else
    v9 = 0LL;
  v10 = v8(v7, v9, v4, (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v20);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDF,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      (const char *)(unsigned int)v10,
      v15);
  v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v20;
  if ( !v20 )
  {
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v20);
LABEL_10:
    *a1 = 0LL;
    return a1;
  }
  v18 = 0LL;
  v13 = **v20;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v18);
  v14 = v13(v11, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v18);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE3,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      (const char *)(unsigned int)v14,
      v15);
  *a1 = 0LL;
  if ( a1 != &v18 )
  {
    *a1 = v18;
    v18 = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v20);
  return a1;
}
