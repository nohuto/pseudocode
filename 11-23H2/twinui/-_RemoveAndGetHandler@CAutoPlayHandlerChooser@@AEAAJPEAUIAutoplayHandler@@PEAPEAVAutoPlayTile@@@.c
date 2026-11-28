/*
 * XREFs of ?_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@Z @ 0x18019B844
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x180197440 (-AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x18019BA74 (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_RemoveAndGetHandler(
        DirectUI::Element **this,
        struct IAutoplayHandler *a2,
        struct AutoPlayTile **a3)
{
  int v5; // ebx
  int *v6; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
  if ( v5 >= 0 )
  {
    v6 = (int *)CAutoPlayHandlerChooser::_TileFromID((CAutoPlayHandlerChooser *)this, (const unsigned __int16 *)pv);
    *a3 = (struct AutoPlayTile *)v6;
    if ( v6
      && (v7 = this[29],
          v8 = StrToID(off_180480180[v6[109]]),
          (Descendent = DirectUI::Element::FindDescendent(v7, v8)) != 0LL) )
    {
      v5 = 0;
      DirectUI::Element::Remove(Descendent, *a3);
    }
    else
    {
      v5 = -2147418113;
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
