/*
 * XREFs of ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 * Callers:
 *     ?OnClick@CItemTile@@QEAAJPEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??2@YAPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     FreeConfirmConflictItem
 */

__int64 __fastcall CItemTile::CreateResolutionItemsItf(
        struct ISyncMgrConflictItems *a1,
        struct ISyncMgrConflictResolutionItems **a2)
{
  unsigned int v4; // ebx
  int v5; // esi
  char **v6; // rbp
  unsigned int v7; // ecx
  unsigned int i; // edi
  __int64 v9; // rdx
  const WCHAR *pszAlternateName; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  int Instance; // eax
  int v15; // [rsp+20h] [rbp-78h]
  unsigned int v16; // [rsp+30h] [rbp-68h] BYREF
  struct CONFIRM_CONFLICT_ITEM v17; // [rsp+38h] [rbp-60h] BYREF

  v4 = 0;
  v5 = ((__int64 (__fastcall *)(struct ISyncMgrConflictItems *, unsigned int *))a1->lpVtbl->GetCount)(a1, &v16);
  if ( v5 >= 0 )
  {
    v6 = (char **)operator new(saturated_mul(v16, 0x10uLL));
    if ( v6 )
    {
      v7 = v16;
      for ( i = 0; i < v16; ++i )
      {
        if ( ((int (__fastcall *)(struct ISyncMgrConflictItems *, _QWORD, struct CONFIRM_CONFLICT_ITEM *))a1->lpVtbl->GetItem)(
               a1,
               i,
               &v17) >= 0 )
        {
          pszAlternateName = v17.pszAlternateName;
          v11 = (__int64)&v6[2 * i];
          *(_DWORD *)(v11 + 8) = i;
          if ( pszAlternateName )
          {
            v12 = -1LL;
            do
            {
              ++v12;
            }
            while ( pszAlternateName[v12] );
            _AllocStringWorker<CTCoAllocPolicy>(v11, v9, pszAlternateName, v12, v15, &v6[2 * i]);
          }
          FreeConfirmConflictItem(&v17);
        }
        v7 = v16;
      }
      Instance = CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
                   v7,
                   (__int64)v6,
                   a2);
      v16 = i;
      v5 = Instance;
      if ( i )
      {
        do
        {
          CoTaskMemFree(v6[2 * v4++]);
        }
        while ( v4 < v16 );
      }
      CZeroInitNew::operator delete(v6);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}
