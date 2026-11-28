/*
 * XREFs of ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x180043DD4
 * Callers:
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x1800423E0 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180043B18 (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800440F0 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x180044250 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x1800B02D0 (DSA_DeleteAllItems.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     DPA_DeleteAllPtrs @ 0x18068B804 (DPA_DeleteAllPtrs.c)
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
    DSA_DeleteAllItems(v2);
  for ( i = 0; ; ++i )
  {
    v4 = (struct _DPA *)*((_QWORD *)this + 18);
    v5 = v4 ? *(_DWORD *)v4 : 0;
    if ( i >= v5 )
      break;
    Ptr = DPA_GetPtr(v4, i);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  if ( v4 )
    DPA_DeleteAllPtrs(v4);
}
