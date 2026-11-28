/*
 * XREFs of ?GetItem@CResultsFolder@@UEAAJHPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1804BE630
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x1804C061C (-_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CResultsFolder::GetItem(
        CResultsFolder *this,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  __int64 v6; // rcx
  int v7; // edi

  *a3 = 0LL;
  *a4 = -1;
  v6 = *((_QWORD *)this + 13);
  v7 = -2147467259;
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, struct _ITEMID_CHILD **, _QWORD))(*(_QWORD *)v6 + 72LL))(v6, a3, a2);
    if ( v7 >= 0 )
      *a4 = CResultsFolder::_GetFolderIndex(*a3);
  }
  return (unsigned int)v7;
}
