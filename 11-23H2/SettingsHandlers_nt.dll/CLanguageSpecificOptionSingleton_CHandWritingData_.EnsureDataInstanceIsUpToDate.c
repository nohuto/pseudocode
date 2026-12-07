/*
 * XREFs of ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z
 * Callers:
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z
 * Callees:
 *     ??$ResultFromException@V_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@wil@@YAJ$$QEAV_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::EnsureDataInstanceIsUpToDate(
        __int64 a1,
        _WORD *a2)
{
  wil *v3; // rcx
  struct wil::WNF_CHANGE_STAMP_STRUCT *v4; // r9
  char v5; // r14
  int v6; // eax
  int v7; // edi
  unsigned int v8; // ebx
  bool v9; // r15
  _QWORD *v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+30h]
  struct _WNF_STATE_NAME v13; // [rsp+70h] [rbp+38h] BYREF
  _WORD *v14; // [rsp+78h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+80h] [rbp+48h] BYREF
  RTL_SRWLOCK *v16; // [rsp+88h] [rbp+50h] BYREF

  v14 = a2;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v16, (RTL_SRWLOCK *)(a1 + 176));
  if ( std::wstring::_Equal((_QWORD *)(a1 + 200), v14) )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    v11[0] = (_QWORD *)a1;
    v11[1] = &v14;
    wil::ResultFromException<_lambda_ee07155c43ea4e9f2bc9c10769ab8655_>(v11);
  }
  v15 = 0;
  LOBYTE(v13.Value) = 0;
  v6 = wil::wnf_query_nothrow(v3, &v13, (bool *)&v15, v4);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v7 = 0;
    v8 = v15;
    v9 = *(_DWORD *)(a1 + 232) < v15;
    if ( !*(_QWORD *)(a1 + 184) || v5 || *(_DWORD *)(a1 + 232) < v15 )
    {
      v7 = CLanguageSpecificOptionSingleton<CHandWritingData>::InitializeData(a1);
      if ( v7 >= 0 && v9 )
      {
        *(_DWORD *)(a1 + 232) = v8;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      119LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\LanguageSpecificOptionSingleton.h",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
  return (unsigned int)v7;
}
