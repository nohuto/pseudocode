/*
 * XREFs of ?ReparentFilteredIDList@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU2@@Z @ 0x1804C5D90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C6DEC (-_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::ReparentFilteredIDList(
        CFolderShortcut *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct _ITEMIDLIST_RELATIVE **a3)
{
  int TargetFolder; // ebx
  void *v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  TargetFolder = CFolderShortcut::_GetTargetFolder(this, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v7);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_RELATIVE *, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)v7 + 184LL))(
                     v7,
                     a2,
                     a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)TargetFolder;
}
