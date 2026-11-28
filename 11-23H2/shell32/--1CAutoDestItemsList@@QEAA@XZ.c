/*
 * XREFs of ??1CAutoDestItemsList@@QEAA@XZ @ 0x1800EB2D0
 * Callers:
 *     _CCopyMoveToEnumeration::CCopyMoveToEnumeration_::_1_::dtor$0 @ 0x1805DE64A (_CCopyMoveToEnumeration--CCopyMoveToEnumeration_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180125260 (--1-$set@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V-$allocator@V-$ComPtr@UIShel.c)
 *     ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x180523B7C (--$_Destroy_range@V-$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV-$all.c)
 */

void __fastcall CAutoDestItemsList::~CAutoDestItemsList(CAutoDestItemsList *this)
{
  __int64 v2; // rcx

  std::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>>::~set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>>((char *)this + 40);
  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<ShellItemData>>(v2, *((_QWORD *)this + 3));
    std::_Deallocate<16,0>(
      *((void **)this + 2),
      (*((_QWORD *)this + 4) - *((_QWORD *)this + 2)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
  }
}
