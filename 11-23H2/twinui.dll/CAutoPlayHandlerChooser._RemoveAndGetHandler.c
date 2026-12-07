/*
 * XREFs of ?_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@Z
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z
 * Callees:
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAutoPlayHandlerChooser::_RemoveAndGetHandler(
        CAutoPlayHandlerChooser *this,
        struct IAutoplayHandler *a2,
        struct AutoPlayTile **a3)
{
  int v5; // ebx
  int *v6; // rax
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
  if ( v5 >= 0 )
  {
    v6 = (int *)CAutoPlayHandlerChooser::_TileFromID(this, (const unsigned __int16 *)pv);
    *a3 = (struct AutoPlayTile *)v6;
    if ( v6
      && (v7 = *((_QWORD *)this + 29),
          v8 = StrToID((__int64)off_180480180[v6[109]]),
          (Descendent = DirectUI::Element::FindDescendent(v7, v8)) != 0) )
    {
      v5 = 0;
      DirectUI::Element::Remove(Descendent, (__int64)*a3);
    }
    else
    {
      v5 = -2147418113;
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
