/*
 * XREFs of ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18067FC50
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x1800574C0 (_ILIsParent.c)
 *     ?AddRef@CMenuToolbarBase@@UEAAKXZ @ 0x18005CDB0 (-AddRef@CMenuToolbarBase@@UEAAKXZ.c)
 *     ILFindLastID @ 0x1800A4150 (ILFindLastID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHChangeMenuWasSentByMe @ 0x180649740 (SHChangeMenuWasSentByMe.c)
 *     ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x18067B310 (-Release@CMenuToolbarBase@@UEAAKXZ.c)
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x18067B328 (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x18067E738 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180682E50 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180684840 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::OnChange(
        CMenuSFToolbar *this,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        ITEMIDLIST *a4)
{
  CMenuSFToolbar *v8; // rbp
  int v9; // r12d
  int v10; // r13d
  ITEMIDLIST *ID; // rax
  bool v12; // zf
  unsigned int v13; // r8d
  __int64 v14; // r9
  LPARAM lParam; // [rsp+20h] [rbp-D8h]
  tagSMDATA v17; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v18[3]; // [rsp+90h] [rbp-68h] BYREF

  if ( !*((_QWORD *)this + 48) || (*((_DWORD *)this + 122) & 0x100) != 0 || !*(_QWORD *)(*((_QWORD *)this + 51) + 272LL) )
    return 0LL;
  v8 = (CMenuSFToolbar *)((char *)this + 368);
  CMenuToolbarBase::AddRef((CMenuSFToolbar *)((char *)this + 368));
  ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 51) + 272LL) + 76LL);
  LODWORD(v18[0]) = a2;
  v18[1] = (__int64)a3;
  v18[2] = (__int64)a4;
  CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 8), 0LL, 0x2Eu, 0LL, (__int64)v18);
  v9 = SendMessageW(*((HWND *)this + 48), 0x447u, 0LL, 0LL);
  v10 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *, ITEMIDLIST *, _QWORD))(*((_QWORD *)this + 22) + 24LL))(
          (char *)this + 176,
          *((_QWORD *)this + 25),
          a2,
          a3,
          a4,
          0LL);
  if ( v10 >= 0 )
  {
    if ( a2 == 0x20000 )
    {
      if ( a4 && ILIsParent(*((LPCITEMIDLIST *)this + 25), a4, 1) )
        CMenuSFToolbar::_ReBindToFolder((CMenuSFToolbar *)((char *)this - 8), a4);
      goto LABEL_18;
    }
    if ( a2 == 0x4000000
      && a4
      && ILIsParent(*((LPCITEMIDLIST *)this + 25), a4, 1)
      && !SHChangeMenuWasSentByMe((__int64)this - 8, (__int64)a3) )
    {
      memset_0(&v17, 0, sizeof(v17));
      v17.pidlFolder = (LPITEMIDLIST)*((_QWORD *)this + 25);
      v17.dwMask = 1;
      ID = ILFindLastID(a4);
      v12 = *(_DWORD *)((char *)a3 + 2) == 6;
      v17.pidlItem = ID;
      if ( v12 )
      {
        v13 = 288;
LABEL_14:
        CMenuSFToolbar::v_InvalidateItem(v8, &v17, v13);
        goto LABEL_18;
      }
      if ( *(_DWORD *)((char *)a3 + 2) == 7 )
      {
        v13 = 320;
        goto LABEL_14;
      }
    }
  }
LABEL_18:
  if ( (unsigned int)SendMessageW(*((HWND *)this + 48), 0x447u, 0LL, 0LL) != v9 )
  {
    LODWORD(lParam) = 0;
    CMenuToolbarBase::SetHotItem((HWND *)v8, 1, v9, v14, lParam);
  }
  --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 51) + 272LL) + 76LL);
  CMenuToolbarBase::Release(v8);
  return (unsigned int)v10;
}
