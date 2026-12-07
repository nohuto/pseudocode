/*
 * XREFs of ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ
 *     ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z
 *     ?OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z
 *     ?OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z
 * Callees:
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CManageLibraryLocationBase::_GetSelectedItem(
        CManageLibraryLocationBase *this,
        int *a2,
        struct IShellItem **a3)
{
  int RealItemFromResFolder; // ecx
  const struct _GUID *v8; // [rsp+20h] [rbp-38h]
  int v9; // [rsp+34h] [rbp-24h] BYREF

  if ( a2 )
  {
    *a2 = -1;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  RealItemFromResFolder = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 44) + 248LL))(
                            *((_QWORD *)this + 44),
                            0xFFFFFFFFLL,
                            &v9);
  if ( RealItemFromResFolder >= 0 )
  {
    if ( !a3
      || (RealItemFromResFolder = GetRealItemFromResFolder(
                                    *((struct IResultsFolderEx **)this + 43),
                                    (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
                                    v9,
                                    0LL,
                                    v8,
                                    (void **)a3),
          RealItemFromResFolder >= 0) )
    {
      if ( a2 )
      {
        *a2 = v9;
      }
    }
  }
  return (unsigned int)RealItemFromResFolder;
}
