/*
 * XREFs of SHGetAssocKeysForIDList
 * Callers:
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z
 *     SHOpenPropSheetW
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetAssocKeys
 *     SHGetUIObjectOf
 */

__int64 __fastcall SHGetAssocKeysForIDList(const ITEMIDLIST *a1, HKEY *a2)
{
  DWORD v3; // ebx
  IQueryAssociations *pqa; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( (int)SHGetUIObjectOf(a1, (__int64)a2, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &pqa) >= 0 )
  {
    v3 = SHGetAssocKeys(pqa, a2, 0x40u);
    ((void (__fastcall *)(IQueryAssociations *))pqa->lpVtbl->GetKey)(pqa);
  }
  return v3;
}
