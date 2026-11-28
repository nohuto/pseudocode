/*
 * XREFs of SHGetAssocKeysForIDList @ 0x1802740BC
 * Callers:
 *     SHOpenPropSheetW @ 0x180323C40 (SHOpenPropSheetW.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1804B80E8 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 * Callees:
 *     SHGetAssocKeys @ 0x180034370 (SHGetAssocKeys.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetUIObjectOf @ 0x180262F48 (SHGetUIObjectOf.c)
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
