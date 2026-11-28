/*
 * XREFs of GetTargetFromMergedFolder @ 0x1802A2E7C
 * Callers:
 *     CDBurn_GetStagingPathOrNormalPath @ 0x1800563AC (CDBurn_GetStagingPathOrNormalPath.c)
 *     GetTargetFromMergedFolderIDList @ 0x1802A2F7C (GetTargetFromMergedFolderIDList.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     IUnknown_GetFolderTargetIDList @ 0x1802A34E4 (IUnknown_GetFolderTargetIDList.c)
 */

__int64 __fastcall GetTargetFromMergedFolder(__int64 a1, const GUID *a2, LPITEMIDLIST *a3)
{
  unsigned int v4; // ebx
  unsigned int FolderTargetIDList; // edi
  int v8; // esi
  IUnknown *punk; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-50h] BYREF
  GUID rguid1; // [rsp+40h] [rbp-48h] BYREF

  *a3 = 0LL;
  v4 = 0;
  FolderTargetIDList = -2147467259;
  v8 = 1;
  do
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 128LL))(a1, v4, &v11) < 0 )
      break;
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)a1 + 120LL))(a1, v11, &rguid1, &punk) >= 0 )
    {
      if ( IsEqualGUID(&rguid1, a2) )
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
