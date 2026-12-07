/*
 * XREFs of ?GetPossibleRedirectTarget@CLayoutFolder@@QEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?GetPossibleRedirectTarget@CLayoutDefinition@@UEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ
 *     ?_ShouldRedirect@CLayoutFolder@@AEAAJAEBU_GUID@@PEAH@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHBindToObject
 */

__int64 __fastcall CLayoutFolder::GetPossibleRedirectTarget(
        LPCITEMIDLIST *this,
        struct _GUID *a2,
        int *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int ShouldRedirect; // ebx
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  void *ppv; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 0LL;
  ShouldRedirect = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)this);
  if ( ShouldRedirect >= 0 )
  {
    ShouldRedirect = CLayoutFolder::_ShouldRedirect((CLayoutFolder *)this, a2, a3);
    if ( ShouldRedirect >= 0 )
    {
      if ( *a3 )
      {
        if ( *((_WORD *)this + 365) )
        {
          ShouldRedirect = SHBindToObject(0LL, this[357], 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
          if ( ShouldRedirect >= 0 )
          {
            ShouldRedirect = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, char *, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                               ppv,
                               0LL,
                               0LL,
                               (char *)this + 730,
                               0LL,
                               &pv,
                               0LL);
            if ( ShouldRedirect >= 0 )
            {
              ShouldRedirect = SHILCombine(this[357], (const ITEMIDLIST *)pv, a4);
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
        else
        {
          return (unsigned int)SHILClone((const struct _ITEMIDLIST_RELATIVE *)this[357], a4);
        }
      }
    }
  }
  return (unsigned int)ShouldRedirect;
}
