/*
 * XREFs of ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x1800E60FC
 * Callers:
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800E643C (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV-$shared_p.c)
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800E6674 (-GetDataInstanceForCurrentlySetLanguage@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x1800C8A38 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NQEBGAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ??$ResultFromException@V_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@wil@@YAJ$$QEAV_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@Z @ 0x1800E41AC (--$ResultFromException@V_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@wil@@YAJ$$QEAV_lambda_ee0715.c)
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ @ 0x1800E9004 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x1800EB310 (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::EnsureDataInstanceIsUpToDate(
        __int64 a1,
        char *a2)
{
  RTL_SRWLOCK *v3; // r14
  wil *v4; // rcx
  struct wil::WNF_CHANGE_STAMP_STRUCT *v5; // r9
  char v6; // r15
  int v7; // eax
  int v8; // edi
  unsigned int v9; // ebx
  bool v10; // r12
  _QWORD *v12[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  struct _WNF_STATE_NAME v14; // [rsp+70h] [rbp+40h] BYREF
  char *v15; // [rsp+78h] [rbp+48h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+50h] BYREF
  RTL_SRWLOCK *v17; // [rsp+88h] [rbp+58h]

  v15 = a2;
  v3 = (RTL_SRWLOCK *)(a1 + 176);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 176));
  v17 = v3;
  if ( std::operator==<unsigned short>(v15, (char *)(a1 + 200)) )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
    v12[0] = (_QWORD *)a1;
    v12[1] = &v15;
    wil::ResultFromException<_lambda_ee07155c43ea4e9f2bc9c10769ab8655_>(v12);
  }
  v16 = 0;
  LOBYTE(v14.Data[0]) = 0;
  v7 = wil::wnf_query_nothrow(v4, &v14, (bool *)&v16, v5);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v8 = 0;
    v9 = v16;
    v10 = *(_DWORD *)(a1 + 232) < v16;
    if ( !*(_QWORD *)(a1 + 184) || v6 || *(_DWORD *)(a1 + 232) < v16 )
    {
      v8 = CLanguageSpecificOptionSingleton<CHandWritingData>::InitializeData(a1);
      if ( v8 >= 0 && v10 )
        *(_DWORD *)(a1 + 232) = v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\LanguageSpecificOptionSingleton.h",
      (const char *)(unsigned int)v7);
  }
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return (unsigned int)v8;
}
