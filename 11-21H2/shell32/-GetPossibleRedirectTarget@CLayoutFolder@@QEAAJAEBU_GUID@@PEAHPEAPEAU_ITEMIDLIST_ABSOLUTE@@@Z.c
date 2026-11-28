/*
 * XREFs of ?GetPossibleRedirectTarget@CLayoutFolder@@QEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180366A50
 * Callers:
 *     ?GetPossibleRedirectTarget@CLayoutDefinition@@UEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180366A40 (-GetPossibleRedirectTarget@CLayoutDefinition@@UEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 * Callees:
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D05F0 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x180368A88 (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ?_ShouldRedirect@CLayoutFolder@@AEAAJAEBU_GUID@@PEAH@Z @ 0x180369D90 (-_ShouldRedirect@CLayoutFolder@@AEAAJAEBU_GUID@@PEAH@Z.c)
 */

__int64 __fastcall CLayoutFolder::GetPossibleRedirectTarget(
        LPCITEMIDLIST *this,
        const struct _GUID *a2,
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
