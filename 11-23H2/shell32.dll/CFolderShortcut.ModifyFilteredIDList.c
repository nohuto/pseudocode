/*
 * XREFs of ?ModifyFilteredIDList@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIFilterCondition@@PEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderShortcut::ModifyFilteredIDList(
        struct IUnknown *this,
        const struct _ITEMID_CHILD *a2,
        struct IFilterCondition *a3,
        struct _ITEMID_CHILD **a4)
{
  int TargetFolder; // ebx
  void *v9; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  TargetFolder = CFolderShortcut::_GetTargetFolder(this, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v9);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(__int64 (__fastcall **)(void *, const struct _ITEMID_CHILD *, struct IFilterCondition *, struct _ITEMID_CHILD **))(*(_QWORD *)v9 + 176LL))(
                     v9,
                     a2,
                     a3,
                     a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)TargetFolder;
}
