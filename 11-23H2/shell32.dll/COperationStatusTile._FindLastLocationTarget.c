/*
 * XREFs of ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusTile::_FindLastLocationTarget(COperationStatusTile *this, struct DirectUI::Element *a2)
{
  char *v3; // rsi
  _DWORD *Children; // rax
  _DWORD *v5; // r14
  int v6; // edi
  _DWORD *v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  v3 = (char *)this + 392;
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 392);
  v9 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)a2, (__int64)&v9);
  v5 = Children;
  if ( Children )
  {
    v6 = *Children & 0xFFFFFFF;
    if ( v6 )
    {
      while ( 1 )
      {
        v7 = (*v5 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v5 + 1) : v5 + 2;
        v8 = *(_QWORD *)&v7[2 * --v6];
        if ( v8 )
        {
          if ( (unsigned int)DirectUI::Element::GetLayoutPos(v8) != -3
            && (unsigned __int8)DirectUI::Element::GetVisible(v8)
            && (DirectUI::Element::GetActive(v8) & 2) != 0 )
          {
            break;
          }
        }
        if ( !v6 )
        {
          goto LABEL_14;
        }
      }
      CSafeElementPtr<DirectUI::Element>::Unassign((__int64)v3);
      *((_QWORD *)v3 + 1) = v8;
      if ( (int)DirectUI::Element::AddListener(v8, (__int64)v3) < 0 )
      {
        *((_QWORD *)v3 + 1) = 0LL;
      }
    }
  }
LABEL_14:
  CValuePtr::Release((CValuePtr *)&v9);
}
