/*
 * XREFs of ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x180420414
 * Callers:
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x18041E4F8 (-_DropTokens@CMVPEditControl@@AEAAJPEBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z @ 0x180420564 (-_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z.c)
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x18042080C (-_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x18041B804 (-CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InsertObject@CMVPEditControl@@AEAAJPEAU_reobject@@@Z @ 0x1804203C0 (-_InsertObject@CMVPEditControl@@AEAAJPEAU_reobject@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_InsertToken(HWND *this, const struct MVPTOKENDATA *a2, const struct _GUID *a3)
{
  int inserted; // ebx
  void *v6; // [rsp+20h] [rbp-19h] BYREF
  _reobject v7; // [rsp+30h] [rbp-9h] BYREF

  inserted = CMVPToken_CreateInstance(this[44], a2, a3, &v6);
  if ( inserted >= 0 )
  {
    memset_0(&v7, 0, sizeof(v7));
    v7.cp = -1;
    v7.cbStruct = 72;
    v7.dwFlags = 46;
    v7.dvaspect = 1;
    v7.poleobj = (LPOLEOBJECT)v6;
    inserted = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)v6 + 120LL))(v6, &v7.clsid);
    if ( inserted >= 0 )
    {
      inserted = (*(__int64 (__fastcall **)(HWND, LPOLECLIENTSITE *))(*(_QWORD *)this[49] + 24LL))(
                   this[49],
                   &v7.polesite);
      if ( inserted >= 0 )
      {
        inserted = ((__int64 (__fastcall *)(LPOLEOBJECT, LPOLECLIENTSITE))v7.poleobj->lpVtbl[1].QueryInterface)(
                     v7.poleobj,
                     v7.polesite);
        if ( inserted >= 0 )
          inserted = CMVPEditControl::_InsertObject((CMVPEditControl *)this, &v7);
        ((void (__fastcall *)(LPOLECLIENTSITE))v7.polesite->lpVtbl->Release)(v7.polesite);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)inserted;
}
