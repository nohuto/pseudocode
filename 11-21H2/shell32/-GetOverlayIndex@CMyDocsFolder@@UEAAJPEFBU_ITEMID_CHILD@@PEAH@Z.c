/*
 * XREFs of ?GetOverlayIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1803BDCC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFolderOverlayInfo@CMyDocsFolder@@AEAAJPEAHH@Z @ 0x1803BE294 (-_GetFolderOverlayInfo@CMyDocsFolder@@AEAAJPEAHH@Z.c)
 *     ?_GetShellIconOverlay@CMyDocsFolder@@AEAAJXZ @ 0x1803BE4D8 (-_GetShellIconOverlay@CMyDocsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CMyDocsFolder::GetOverlayIndex(CMyDocsFolder *this, const struct _ITEMID_CHILD *a2, int *a3)
{
  unsigned int v6; // ebx

  v6 = -2147467259;
  if ( a2 && *(_WORD *)a2 )
  {
    if ( (int)CMyDocsFolder::_GetShellIconOverlay((CMyDocsFolder *)((char *)this - 16)) >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, int *))(**((_QWORD **)this + 5)
                                                                                                  + 24LL))(
                             *((_QWORD *)this + 5),
                             a2,
                             a3);
  }
  else
  {
    if ( !a3 || *a3 != -4370 )
      return (unsigned int)CMyDocsFolder::_GetFolderOverlayInfo(this, a3, 0);
    return (unsigned int)-2147483638;
  }
  return v6;
}
