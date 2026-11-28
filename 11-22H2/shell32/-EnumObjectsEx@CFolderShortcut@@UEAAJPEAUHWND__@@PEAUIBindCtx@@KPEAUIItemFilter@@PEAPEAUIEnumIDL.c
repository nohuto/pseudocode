/*
 * XREFs of ?EnumObjectsEx@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@KPEAUIItemFilter@@PEAPEAUIEnumIDList@@@Z @ 0x1804C46F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C747C (-_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::EnumObjectsEx(
        CFolderShortcut *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned int a4,
        struct IItemFilter *a5,
        struct IEnumIDList **a6)
{
  int TargetFolder; // ebx
  void *v11; // [rsp+40h] [rbp-48h] BYREF

  *a6 = 0LL;
  TargetFolder = CFolderShortcut::_GetTargetFolder(this, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v11);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(__int64 (__fastcall **)(void *, HWND, struct IBindCtx *, _QWORD, struct IItemFilter *, struct IEnumIDList **))(*(_QWORD *)v11 + 216LL))(
                     v11,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)TargetFolder;
}
