/*
 * XREFs of GetTargetFromMergedFolder
 * Callers:
 *     CDBurn_GetStagingPathOrNormalPath
 *     GetTargetFromMergedFolderIDList
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     IUnknown_GetFolderTargetIDList
 */

__int64 __fastcall GetTargetFromMergedFolder(__int64 a1, _QWORD *a2, LPITEMIDLIST *a3)
{
  unsigned int v4; // ebx
  unsigned int FolderTargetIDList; // edi
  int v8; // esi
  IUnknown *punk; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-48h] BYREF

  *a3 = 0LL;
  v4 = 0;
  FolderTargetIDList = -2147467259;
  v8 = 1;
  do
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 128LL))(a1, v4, &v11) < 0 )
    {
      break;
    }
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD *, IUnknown **))(*(_QWORD *)a1 + 120LL))(a1, v11, v12, &punk) >= 0 )
    {
      if ( IsEqualGUID(v12, a2) )
      {
        v8 = 0;
        FolderTargetIDList = IUnknown_GetFolderTargetIDList(punk, a3);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ++v4;
  }
  while ( v8 );
  return FolderTargetIDList;
}
