/*
 * XREFs of ?s_Duplicate@CConfirmConflictResultInfo@@CAJPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEBU2@@Z @ 0x18053491C
 * Callers:
 *     ?GetItem@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x180531D50 (-GetItem@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAJIP.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x18053335C (-_Init@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEA.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConfirmConflictResultInfo::s_Duplicate(
        struct CONFIRM_CONFLICT_RESULT_INFO *a1,
        const struct CONFIRM_CONFLICT_RESULT_INFO *a2)
{
  const WCHAR *pszNewName; // r8
  unsigned __int64 v5; // r9
  int v6; // ebx
  struct CONFIRM_CONFLICT_RESULT_INFO v7; // xmm1
  __int64 v9; // [rsp+20h] [rbp-58h]
  LPVOID pv[2]; // [rsp+40h] [rbp-38h] BYREF

  *(_OWORD *)pv = 0LL;
  pszNewName = a2->pszNewName;
  if ( !a2->pszNewName )
  {
    pv[0] = 0LL;
    v6 = 0;
LABEL_7:
    LODWORD(pv[1]) = a2->iItemIndex;
    v7 = *(struct CONFIRM_CONFLICT_RESULT_INFO *)pv;
    *(_OWORD *)pv = 0LL;
    *a1 = v7;
    goto LABEL_8;
  }
  v5 = -1LL;
  do
    ++v5;
  while ( pszNewName[v5] );
  v6 = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, pszNewName, v5, v9, (char **)pv);
  if ( v6 >= 0 )
    goto LABEL_7;
LABEL_8:
  CoTaskMemFree(pv[0]);
  return (unsigned int)v6;
}
