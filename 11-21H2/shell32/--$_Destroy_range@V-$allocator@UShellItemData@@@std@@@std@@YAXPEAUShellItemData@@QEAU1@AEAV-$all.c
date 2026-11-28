/*
 * XREFs of ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x1804921C8
 * Callers:
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x180007FAC (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ??1CProperTreeHost@@EEAA@XZ @ 0x180030CE4 (--1CProperTreeHost@@EEAA@XZ.c)
 *     _std::vector_ShellItemData_std::allocator_ShellItemData___::_Emplace_reallocate_ShellItemData__::_1_::catch$2 @ 0x18049241B (_std--vector_ShellItemData_std--allocator_ShellItemData___--_Emplace_reallocate_ShellItemData__-.c)
 *     ??$_Uninitialized_move@PEAUShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@YAPEAUShellItemData@@QEAU1@0PEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x18049245C (--$_Uninitialized_move@PEAUShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@YAPEAUShellIt.c)
 *     ??1CAutoDestItemsList@@QEAA@XZ @ 0x1804926F4 (--1CAutoDestItemsList@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellItemData@@_K1@Z @ 0x18049B570 (-_Change_array@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellI.c)
 *     ?v_Clear@CAutoDestItemsList@@MEAAXXZ @ 0x18049BDB0 (-v_Clear@CAutoDestItemsList@@MEAAXXZ.c)
 *     ??_GCCopyMoveToEnumeration@@QEAAPEAXI@Z @ 0x180541F7C (--_GCCopyMoveToEnumeration@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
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
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(v3 + 1);
      result = Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v3);
      v3 += 2;
    }
    while ( v3 != a2 );
  }
  return result;
}
