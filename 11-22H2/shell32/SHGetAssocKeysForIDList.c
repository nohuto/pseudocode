/*
 * XREFs of SHGetAssocKeysForIDList @ 0x180020F24
 * Callers:
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180020CA0 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     SHOpenPropSheetW @ 0x18039A8E0 (SHOpenPropSheetW.c)
 * Callees:
 *     SHGetUIObjectOf @ 0x180012158 (SHGetUIObjectOf.c)
 *     SHGetAssocKeys @ 0x180020FB0 (SHGetAssocKeys.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetAssocKeysForIDList(const ITEMIDLIST *a1, HKEY *a2)
{
  DWORD v3; // ebx
  IQueryAssociations *pqa; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( (int)SHGetUIObjectOf(a1, (__int64)a2, (__int64)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &pqa) >= 0 )
  {
    v3 = SHGetAssocKeys(pqa, a2, 0x40u);
    ((void (__fastcall *)(IQueryAssociations *))pqa->lpVtbl->GetKey)(pqa);
  }
  return v3;
}
