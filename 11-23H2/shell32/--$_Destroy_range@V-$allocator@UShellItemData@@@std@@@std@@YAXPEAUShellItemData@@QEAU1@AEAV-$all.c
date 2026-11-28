/*
 * XREFs of ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x180523B7C
 * Callers:
 *     ??_GCAutoDestItemsList@@QEAAPEAXI@Z @ 0x180060780 (--_GCAutoDestItemsList@@QEAAPEAXI@Z.c)
 *     ??1CAutoDestItemsList@@QEAA@XZ @ 0x1800EB2D0 (--1CAutoDestItemsList@@QEAA@XZ.c)
 *     _std::vector_ShellItemData_std::allocator_ShellItemData___::_Emplace_reallocate_ShellItemData__::_1_::catch$0 @ 0x180523E25 (_std--vector_ShellItemData_std--allocator_ShellItemData___--_Emplace_reallocate_ShellItemData__-.c)
 *     ??$_Uninitialized_move@PEAUShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@YAPEAUShellItemData@@QEAU1@0PEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x180523E64 (--$_Uninitialized_move@PEAUShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@YAPEAUShellIt.c)
 *     ??1?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@QEAA@XZ @ 0x18052465C (--1-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellItemData@@_K1@Z @ 0x18052D8F0 (-_Change_array@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellI.c)
 *     ?v_Clear@CAutoDestItemsList@@MEAAXXZ @ 0x18052E3C0 (-v_Clear@CAutoDestItemsList@@MEAAXXZ.c)
 *     _std::vector_ShellItemData_std::allocator_ShellItemData___::_Emplace_reallocate_IShellItem___&_IPropertyStore___&_float_&__FILETIME_&__::_1_::catch$1 @ 0x1805DE503 (_std--vector_ShellItemData_std--allocator_ShellItemData___--_Emplace_reallocate_IShellItem___-_I.c)
 *     ??_GCCopyMoveToEnumeration@@QEAAPEAXI@Z @ 0x1805DE70C (--_GCCopyMoveToEnumeration@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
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
