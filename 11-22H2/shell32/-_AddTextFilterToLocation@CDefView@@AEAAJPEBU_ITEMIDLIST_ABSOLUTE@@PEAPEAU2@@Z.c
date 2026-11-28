/*
 * XREFs of ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180378508
 * Callers:
 *     ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180380F18 (-_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x180383880 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800E1DB8 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateFilteredIDList @ 0x1806488B0 (SHCreateFilteredIDList.c)
 */

__int64 __fastcall CDefView::_AddTextFilterToLocation(CDefView *this, const ITEMIDLIST *a2, const ITEMIDLIST *a3)
{
  __int64 *v3; // rdi
  HRESULT v5; // ebx
  IShellFolder *psf; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)&a3->mkid.cb = 0LL;
  v3 = (__int64 *)((char *)this + 1192);
  if ( *((_QWORD *)this + 149) )
  {
    v5 = SHBindToObject(0LL, a2, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&psf);
    if ( v5 >= 0 )
    {
      v5 = SHCreateFilteredIDList(psf, a3);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    SafeRelease<IFilterCondition>(v3);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
