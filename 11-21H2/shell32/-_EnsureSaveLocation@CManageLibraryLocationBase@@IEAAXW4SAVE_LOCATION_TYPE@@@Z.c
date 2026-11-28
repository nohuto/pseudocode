/*
 * XREFs of ?_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x18057BB64
 * Callers:
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x18057A900 (-OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z @ 0x18057A228 (-GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x18057AAA4 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_EnsureSaveLocation(__int64 a1, unsigned int a2)
{
  BOOL v4; // ebp
  unsigned int v5; // ebx
  __int64 result; // rax
  int v7; // esi
  const struct _GUID *v8; // [rsp+20h] [rbp-58h]
  void *ppv; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  v5 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 344) + 120LL))(
             *(_QWORD *)(a1 + 344),
             &v10);
  if ( (int)result >= 0 )
  {
    do
    {
      if ( v4 || v5 >= v10 )
        break;
      result = GetRealItemFromResFolder(
                 *(struct IResultsFolderEx **)(a1 + 344),
                 (struct CSaveLocationPropertyBag *)((a1 + 24) & -(__int64)(a1 != 0)),
                 v5,
                 0LL,
                 v8,
                 &ppv);
      v7 = result;
      if ( (int)result >= 0 )
      {
        v4 = (int)CManageLibraryLocationBase::OnSetDefaultSaveItem((_DWORD *)a1, (__int64)ppv, a2, 0) >= 0;
        result = (*(__int64 (**)(void))(*(_QWORD *)ppv + 16LL))();
      }
      ++v5;
    }
    while ( v7 >= 0 );
  }
  return result;
}
