/*
 * XREFs of ??_GCAutoDestItemsList@@QEAAPEAXI@Z
 * Callers:
 *     ??1CProperTreeHost@@EEAA@XZ
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z
 *     ??1?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAutoDestItemsList *__fastcall CAutoDestItemsList::`scalar deleting destructor'(CAutoDestItemsList *this)
{
  __int64 *v2; // rcx

  std::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>>::~set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>>((void **)this + 5);
  v2 = (__int64 *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<ShellItemData>>(v2, *((__int64 **)this + 3));
    std::_Deallocate<16,0>(
      *((void **)this + 2),
      (*((_QWORD *)this + 4) - *((_QWORD *)this + 2)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
  }
  operator delete(this);
  return this;
}
