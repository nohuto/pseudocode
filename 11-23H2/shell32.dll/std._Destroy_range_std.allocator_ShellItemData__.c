/*
 * XREFs of ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAUShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@YAPEAUShellItemData@@QEAU1@0PEAU1@AEAV?$allocator@UShellItemData@@@0@@Z
 *     ??1?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@QEAA@XZ
 *     ??1CAutoDestItemsList@@QEAA@XZ
 *     ??_GCAutoDestItemsList@@QEAAPEAXI@Z
 *     ??_GCCopyMoveToEnumeration@@QEAAPEAXI@Z
 *     ?_Change_array@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellItemData@@_K1@Z
 *     ?v_Clear@CAutoDestItemsList@@MEAAXXZ
 *     _std::vector_ShellItemData_std::allocator_ShellItemData___::_Emplace_reallocate_IShellItem___&_IPropertyStore___&_float_&__FILETIME_&__::_1_::catch$1
 *     _std::vector_ShellItemData_std::allocator_ShellItemData___::_Emplace_reallocate_ShellItemData__::_1_::catch$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall std::_Destroy_range<std::allocator<ShellItemData>>(__int64 *a1, __int64 *a2)
{
  __int64 *v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v3 + 1);
      result = Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v3);
      v3 += 4;
    }
    while ( v3 != a2 );
  }
  return result;
}
