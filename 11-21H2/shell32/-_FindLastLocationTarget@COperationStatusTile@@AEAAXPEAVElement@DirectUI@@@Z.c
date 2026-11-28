/*
 * XREFs of ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18037A410
 * Callers:
 *     ?_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z @ 0x18037F904 (-_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z.c)
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x180382EAC (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18003B0E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18037653C (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusTile::_FindLastLocationTarget(COperationStatusTile *this, struct DirectUI::Element *a2)
{
  char *v3; // rsi
  _DWORD *Children; // rax
  _DWORD *v5; // r14
  __int64 v6; // rbx
  _DWORD *v7; // rdi
  DirectUI::Element *v8; // rdi
  DirectUI::Value *v9; // [rsp+20h] [rbp-28h] BYREF

  v3 = (char *)this + 392;
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 392);
  v9 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a2, &v9);
  v5 = Children;
  if ( Children )
  {
    LODWORD(v6) = *Children & 0xFFFFFFF;
    if ( (_DWORD)v6 )
    {
      while ( 1 )
      {
        v7 = (*v5 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v5 + 1) : v5 + 2;
        v6 = (unsigned int)(v6 - 1);
        v8 = *(DirectUI::Element **)&v7[2 * v6];
        if ( v8 )
        {
          if ( DirectUI::Element::GetLayoutPos(v8) != -3
            && DirectUI::Element::GetVisible(v8)
            && (DirectUI::Element::GetActive(v8) & 2) != 0 )
          {
            break;
          }
        }
        if ( !(_DWORD)v6 )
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
