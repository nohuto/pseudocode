/*
 * XREFs of ?GetOverlayIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18043F340
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x180282A40 (-IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetFolderOverlayInfo@CMyDocsFolder@@AEAAJPEAHH@Z @ 0x18043F984 (-_GetFolderOverlayInfo@CMyDocsFolder@@AEAAJPEAHH@Z.c)
 *     ?_GetShellIconOverlay@CMyDocsFolder@@AEAAJXZ @ 0x18043FBE0 (-_GetShellIconOverlay@CMyDocsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CMyDocsFolder::GetOverlayIndex(CMyDocsFolder *this, const struct _ITEMID_CHILD *a2, int *a3)
{
  unsigned int v6; // ebx
  CMyDocsFolder *v7; // rcx
  struct _ITEMID_CHILD *v10; // [rsp+20h] [rbp-28h] BYREF

  v10 = a2;
  v6 = -2147467259;
  if ( !(unsigned int)IsSelf(1, &v10) )
  {
    if ( (int)CMyDocsFolder::_GetShellIconOverlay((CMyDocsFolder *)((char *)this - 16)) < 0 )
      return v6;
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, int *))(**((_QWORD **)this + 5)
                                                                                                + 24LL))(
                           *((_QWORD *)this + 5),
                           a2,
                           a3);
  }
  if ( !a3 || *a3 != -4370 )
    return (unsigned int)CMyDocsFolder::_GetFolderOverlayInfo(v7, a3, 0);
  return (unsigned int)-2147483638;
}
