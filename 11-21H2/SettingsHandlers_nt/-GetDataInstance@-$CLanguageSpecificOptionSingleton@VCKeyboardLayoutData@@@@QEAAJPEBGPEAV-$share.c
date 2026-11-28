/*
 * XREFs of ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x1800E64F4
 * Callers:
 *     ?SetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800E9CD0 (-SetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x1800C8A38 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NQEBGAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ??$ResultFromException@V_lambda_9a93dd246f39b72e2aacde16f18c0a28_@@@wil@@YAJ$$QEAV_lambda_9a93dd246f39b72e2aacde16f18c0a28_@@@Z @ 0x1800E416C (--$ResultFromException@V_lambda_9a93dd246f39b72e2aacde16f18c0a28_@@@wil@@YAJ$$QEAV_lambda_9a93dd.c)
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x1800E916C (-InitializeData@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x1800EB310 (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::GetDataInstance(
        __int64 a1,
        char *a2,
        _QWORD *a3)
{
  wil *v6; // rcx
  struct wil::WNF_CHANGE_STAMP_STRUCT *v7; // r9
  char v8; // r15
  int v9; // eax
  int v10; // esi
  unsigned int v11; // ebx
  bool v12; // r12
  __int64 v13; // rax
  _QWORD v15[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-28h] BYREF
  char **v17; // [rsp+38h] [rbp-20h]
  __int128 v18; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  struct _WNF_STATE_NAME v20; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+50h] BYREF
  char *v22; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+60h]

  v18 = 0LL;
  v15[0] = *a3;
  *a3 = 0LL;
  v15[1] = a3[1];
  a3[1] = 0LL;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v15);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v18);
  v22 = a2;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 176));
  v23 = a1 + 176;
  if ( std::operator==<unsigned short>(v22, (char *)(a1 + 200)) )
  {
    v8 = 0;
  }
  else
  {
    v8 = 1;
    v16 = a1;
    v17 = &v22;
    wil::ResultFromException<_lambda_9a93dd246f39b72e2aacde16f18c0a28_>(&v16);
  }
  v21 = 0;
  LOBYTE(v20.Data[0]) = 0;
  v9 = wil::wnf_query_nothrow(v6, &v20, (bool *)&v21, v7);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v10 = 0;
    v11 = v21;
    v12 = *(_DWORD *)(a1 + 232) < v21;
    if ( !*(_QWORD *)(a1 + 184) || v8 || *(_DWORD *)(a1 + 232) < v21 )
    {
      v10 = CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::InitializeData(a1);
      if ( v10 >= 0 && v12 )
        *(_DWORD *)(a1 + 232) = v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\LanguageSpecificOptionSingleton.h",
      (const char *)(unsigned int)v9);
  }
  if ( a1 != -176 )
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 176));
  if ( v10 >= 0 )
  {
    v13 = *(_QWORD *)(a1 + 192);
    if ( v13 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
      v13 = *(_QWORD *)(a1 + 192);
    }
    v16 = *a3;
    *a3 = *(_QWORD *)(a1 + 184);
    v17 = (char **)a3[1];
    a3[1] = v13;
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v16);
  }
  return (unsigned int)v10;
}
