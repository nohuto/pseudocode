/*
 * XREFs of ?_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z @ 0x180447BC4
 * Callers:
 *     ?GetAttributesOf@CCommandFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180445F50 (-GetAttributesOf@CCommandFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180447C68 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCommandFolder::_GetAttributes(CCommandFolder *this, const struct _ITEMID_CHILD *a2, int a3)
{
  unsigned int v3; // ebx
  void *v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  if ( (a3 & 0x20000000) != 0
    && (int)CCommandFolder::_GetCommandFromItemID(this, a2, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v5) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v5 + 72LL))(v5, v6) >= 0 && (v6[0] & 1) != 0 )
      v3 = 0x20000000;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
