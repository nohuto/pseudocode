/*
 * XREFs of ?_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x18062A6F0
 * Callers:
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x1806294A0 (-OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z @ 0x180628DDC (-GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x180629644 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_EnsureSaveLocation(__int64 a1, unsigned int a2)
{
  BOOL v4; // esi
  unsigned int v5; // edi
  __int64 result; // rax
  const struct _GUID *v7; // [rsp+20h] [rbp-48h]
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  v5 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 344) + 120LL))(
             *(_QWORD *)(a1 + 344),
             &v9);
  if ( (int)result >= 0 )
  {
    while ( !v4 )
    {
      if ( v5 >= v9 )
        break;
      result = GetRealItemFromResFolder(
                 *(struct IResultsFolderEx **)(a1 + 344),
                 (struct CSaveLocationPropertyBag *)((a1 + 24) & -(__int64)(a1 != 0)),
                 v5,
                 0LL,
                 v7,
                 &ppv);
      if ( (int)result < 0 )
        break;
      v4 = (int)CManageLibraryLocationBase::OnSetDefaultSaveItem((_DWORD *)a1, (__int64)ppv, a2, 0) >= 0;
      result = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      ++v5;
    }
  }
  return result;
}
