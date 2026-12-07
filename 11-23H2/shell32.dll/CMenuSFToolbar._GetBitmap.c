/*
 * XREFs of ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z
 *     ?AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@P6AXPEAXII@Z4IPEAH@Z
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     ?GetScheduler@CMenuBandState@@QEAAPEAUIShellTaskScheduler@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Shell_GetCachedImageIndexW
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
  struct _ITEMIDLIST_RELATIVE *v18; // [rsp+40h] [rbp-C0h] BYREF
  int iIconIndex; // [rsp+48h] [rbp-B8h] BYREF
  int v20; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR pszIconPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  iIconIndex = -1;
  if ( !a3 || (*((_BYTE *)a3 + 16) & 1) != 0 || !*(_QWORD *)(*((_QWORD *)this + 52) + 272LL) )
  {
    return -1;
  }
  if ( (*((_BYTE *)this + 424) & 8) != 0 )
  {
    v8 = (struct _ITEMIDLIST_RELATIVE **)*((_QWORD *)a3 + 3);
    if ( v8 )
    {
      v9 = *v8;
    }
    else
    {
      v9 = 0LL;
    }
    v18 = v9;
    if ( *((_DWORD *)this + 132) == -1
      && !(unsigned int)CMenuSFToolbar::CallCB(this, 0LL, 0x16u, (__int64)pszIconPath, (__int64)&iIconIndex) )
    {
      *((_DWORD *)this + 132) = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
    }
    v10 = *((_DWORD *)this + 132);
    v20 = 0x20000000;
    iIconIndex = v10;
    if ( v18
      && (*(int (__fastcall **)(_QWORD, __int64, struct _ITEMIDLIST_RELATIVE **, int *))(**((_QWORD **)this + 27) + 72LL))(
           *((_QWORD *)this + 27),
           1LL,
           &v18,
           &v20) >= 0 )
    {
      v11 = iIconIndex;
      if ( (v20 & 0x20000000) != 0 )
      {
        v11 = 3;
      }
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
                *((const ITEMIDLIST **)this + 26),
                (const ITEMIDLIST *)v18,
                v17,
                *((void **)this + 30),
                a2);
        ((void (__fastcall *)(struct IShellTaskScheduler *))v14->lpVtbl->Release)(v14);
        if ( v15 >= 0 )
        {
          return iIconIndex;
        }
      }
    }
  }
  return CSFToolbar::_GetBitmap((IShellFolder **)this, a2, (struct ORDERITEM **)a3, a4);
}
