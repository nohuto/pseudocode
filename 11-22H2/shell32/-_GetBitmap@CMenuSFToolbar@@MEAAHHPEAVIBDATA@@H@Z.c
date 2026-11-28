/*
 * XREFs of ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x180681400
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180010610 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetScheduler@CMenuBandState@@QEAAPEAUIShellTaskScheduler@@XZ @ 0x18066D944 (-GetScheduler@CMenuBandState@@QEAAPEAUIShellTaskScheduler@@XZ.c)
 *     ?_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x1806734B0 (-_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x18067E738 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@P6AXPEAXII@Z4IPEAH@Z @ 0x18068789C (-AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEM.c)
 */

unsigned int __fastcall CMenuSFToolbar::_GetBitmap(CMenuSFToolbar *this, unsigned int a2, struct IBDATA *a3, int a4)
{
  struct _ITEMIDLIST_RELATIVE **v8; // rax
  struct _ITEMIDLIST_RELATIVE *v9; // rcx
  int v10; // eax
  int v11; // eax
  CMenuBandState *v12; // rcx
  struct IShellTaskScheduler *Scheduler; // rax
  struct IShellTaskScheduler *v14; // r14
  int v15; // ebx
  void (*v17)(void *, unsigned int, unsigned int); // [rsp+20h] [rbp-E0h]
  int *v18; // [rsp+38h] [rbp-C8h]
  struct _ITEMIDLIST_RELATIVE *v19; // [rsp+40h] [rbp-C0h] BYREF
  int iIconIndex; // [rsp+48h] [rbp-B8h] BYREF
  int v21; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR pszIconPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  iIconIndex = -1;
  if ( !a3 || (*((_BYTE *)a3 + 16) & 1) != 0 || !*(_QWORD *)(*((_QWORD *)this + 52) + 272LL) )
    return -1;
  if ( (*((_BYTE *)this + 424) & 8) != 0 )
  {
    v8 = (struct _ITEMIDLIST_RELATIVE **)*((_QWORD *)a3 + 3);
    if ( v8 )
      v9 = *v8;
    else
      v9 = 0LL;
    v19 = v9;
    if ( *((_DWORD *)this + 132) == -1
      && !(unsigned int)CMenuSFToolbar::CallCB(this, 0LL, 0x16u, (__int64)pszIconPath, (__int64)&iIconIndex) )
    {
      *((_DWORD *)this + 132) = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
    }
    v10 = *((_DWORD *)this + 132);
    v21 = 0x20000000;
    iIconIndex = v10;
    if ( v19
      && (*(int (__fastcall **)(_QWORD, __int64, struct _ITEMIDLIST_RELATIVE **, int *))(**((_QWORD **)this + 27) + 72LL))(
           *((_QWORD *)this + 27),
           1LL,
           &v19,
           &v21) >= 0 )
    {
      v11 = iIconIndex;
      if ( (v21 & 0x20000000) != 0 )
        v11 = 3;
      iIconIndex = v11;
    }
    v12 = *(CMenuBandState **)(*((_QWORD *)this + 52) + 272LL);
    if ( v12 )
    {
      Scheduler = CMenuBandState::GetScheduler(v12);
      v14 = Scheduler;
      if ( Scheduler )
      {
        v15 = AddIconTask(
                Scheduler,
                *((struct IShellFolder **)this + 27),
                *((const struct _ITEMIDLIST_ABSOLUTE **)this + 26),
                v19,
                v17,
                *((void **)this + 30),
                a2,
                v18);
        ((void (__fastcall *)(struct IShellTaskScheduler *))v14->lpVtbl->Release)(v14);
        if ( v15 >= 0 )
          return iIconIndex;
      }
    }
  }
  return CSFToolbar::_GetBitmap((IShellFolder **)this, a2, (struct ORDERITEM **)a3, a4);
}
