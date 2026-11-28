/*
 * XREFs of ?ModifyFilteredIDList@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIFilterCondition@@PEAPEAU2@@Z @ 0x1804C5BD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C6DEC (-_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::ModifyFilteredIDList(
        CFolderShortcut *this,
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
