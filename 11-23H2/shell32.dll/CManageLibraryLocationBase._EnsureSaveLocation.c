/*
 * XREFs of ?_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z
 * Callers:
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CManageLibraryLocationBase::_EnsureSaveLocation(__int64 a1, int a2)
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
      {
        break;
      }
      result = GetRealItemFromResFolder(
                 *(struct IResultsFolderEx **)(a1 + 344),
                 (struct CSaveLocationPropertyBag *)((a1 + 24) & -(__int64)(a1 != 0)),
                 v5,
                 0LL,
                 v7,
                 &ppv);
      if ( (int)result < 0 )
      {
        break;
      }
      v4 = (int)CManageLibraryLocationBase::OnSetDefaultSaveItem((_DWORD *)a1, (IUnknown *)ppv, a2, 0) >= 0;
      result = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      ++v5;
    }
  }
  return result;
}
