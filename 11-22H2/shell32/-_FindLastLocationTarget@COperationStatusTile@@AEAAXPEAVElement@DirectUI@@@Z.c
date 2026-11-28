/*
 * XREFs of ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1801BA7FA
 * Callers:
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x1801BC810 (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z @ 0x180403980 (-_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006C694 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1801B8BEC (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusTile::_FindLastLocationTarget(COperationStatusTile *this, struct DirectUI::Element *a2)
{
  char *v3; // rsi
  _DWORD *Children; // rax
  _DWORD *v5; // r14
  int v6; // edi
  _DWORD *v7; // rbx
  DirectUI::Element *v8; // rbx
  DirectUI::Value *v9; // [rsp+20h] [rbp-28h] BYREF

  v3 = (char *)this + 392;
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 392);
  v9 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a2, &v9);
  v5 = Children;
  if ( Children )
  {
    v6 = *Children & 0xFFFFFFF;
    if ( v6 )
    {
      while ( 1 )
      {
        v7 = (*v5 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v5 + 1) : v5 + 2;
        v8 = *(DirectUI::Element **)&v7[2 * --v6];
        if ( v8 )
        {
          if ( DirectUI::Element::GetLayoutPos(v8) != -3
            && DirectUI::Element::GetVisible(v8)
            && (DirectUI::Element::GetActive(v8) & 2) != 0 )
          {
            break;
          }
        }
        if ( !v6 )
          goto LABEL_14;
      }
      CSafeElementPtr<DirectUI::Element>::Unassign((__int64)v3);
      *((_QWORD *)v3 + 1) = v8;
      if ( (int)DirectUI::Element::AddListener(v8, (struct DirectUI::IElementListener *)v3) < 0 )
        *((_QWORD *)v3 + 1) = 0LL;
    }
  }
LABEL_14:
  CValuePtr::Release(&v9);
}
