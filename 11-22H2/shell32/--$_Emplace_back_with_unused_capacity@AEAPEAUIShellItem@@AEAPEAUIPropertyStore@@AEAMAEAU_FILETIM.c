/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAA?A_TAEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@Z @ 0x1805DEC18
 * Callers:
 *     ?_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_FILETIME@@@Z @ 0x1805E128C (-_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006927C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<ShellItemData>::_Emplace_back_with_unused_capacity<IShellItem * &,IPropertyStore * &,float &,_FILETIME &>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        int *a4,
        __int64 *a5)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  int v8; // xmm6_4
  __int64 v9; // rsi
  __int64 result; // rax

  v6 = *(_QWORD *)(a1 + 8);
  v7 = *a5;
  v8 = *a4;
  v9 = *a3;
  *(_QWORD *)v6 = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v6);
  *(_QWORD *)(v6 + 8) = v9;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  *(_DWORD *)(v6 + 16) = v8;
  *(_QWORD *)(v6 + 20) = v7;
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 32;
  return result;
}
