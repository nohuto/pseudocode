/*
 * XREFs of ?GetOverlayIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolderOverlayInfo@CMyDocsFolder@@AEAAJPEAHH@Z
 *     ?_GetShellIconOverlay@CMyDocsFolder@@AEAAJXZ
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    {
      return v6;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, int *))(**((_QWORD **)this + 5)
                                                                                                + 24LL))(
                           *((_QWORD *)this + 5),
                           a2,
                           a3);
  }
  if ( !a3 || *a3 != -4370 )
  {
    return (unsigned int)CMyDocsFolder::_GetFolderOverlayInfo(v7, a3, 0);
  }
  return (unsigned int)-2147483638;
}
