/*
 * XREFs of ?IsIthItemInView@CManageLibraryLocationBase@@QEAAHW4ITHITEM@@PEAUIShellItem@@@Z @ 0x1806286F4
 * Callers:
 *     ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x18062BDF0 (-_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z @ 0x18062838C (-GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID.c)
 */

__int64 __fastcall CManageLibraryLocationBase::IsIthItemInView(__int64 a1, int a2, __int64 a3)
{
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  const struct _GUID *v9; // [rsp+20h] [rbp-48h]
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h] BYREF
  int v12; // [rsp+3Ch] [rbp-2Ch] BYREF

  v6 = 0;
  if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 344) + 120LL))(*(_QWORD *)(a1 + 344), &v11) >= 0 && v11 )
  {
    v7 = 0;
    if ( a2 )
      v7 = v11 - 1;
    if ( (int)GetRealItemFromResFolder(
                *(struct IResultsFolderEx **)(a1 + 344),
                (struct CSaveLocationPropertyBag *)((a1 + 24) & -(__int64)(a1 != 0)),
                v7,
                0LL,
                v9,
                &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, void *, __int64, int *))(*(_QWORD *)a3 + 56LL))(a3, ppv, 805306368LL, &v12) >= 0
        && !v12 )
      {
        v6 = 1;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return v6;
}
