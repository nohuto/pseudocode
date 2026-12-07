/*
 * XREFs of ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ
 * Callers:
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_DeleteAllPtrs
 *     DPA_GetPtr
 *     DSA_DeleteAllItems
 */

void __fastcall CBrowserProgressAggregator::_ResetInform(CBrowserProgressAggregator *this)
{
  struct _DSA *v2; // rcx
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  PVOID Ptr; // rax

  v2 = (struct _DSA *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    DSA_DeleteAllItems(v2);
  }
  for ( i = 0; ; ++i )
  {
    v4 = (struct _DPA *)*((_QWORD *)this + 18);
    v5 = v4 ? *(_DWORD *)v4 : 0;
    if ( i >= v5 )
    {
      break;
    }
    Ptr = DPA_GetPtr(v4, i);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  if ( v4 )
  {
    DPA_DeleteAllPtrs(v4);
  }
}
