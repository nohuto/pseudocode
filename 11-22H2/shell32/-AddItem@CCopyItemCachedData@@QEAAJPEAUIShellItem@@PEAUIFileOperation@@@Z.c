/*
 * XREFs of ?AddItem@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x18036958C
 * Callers:
 *     ?AddToCache@CDefView@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x1803697A0 (-AddToCache@CDefView@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_DataDestroy@CCopyItemCachedData@@CAHPEAUCOPY_CACHE_ITEM@@PEAX@Z @ 0x180385FC0 (-s_DataDestroy@CCopyItemCachedData@@CAHPEAUCOPY_CACHE_ITEM@@PEAX@Z.c)
 */

__int64 __fastcall CCopyItemCachedData::AddItem(
        CCopyItemCachedData *this,
        struct IShellItem *a2,
        struct IFileOperation *a3)
{
  unsigned int v6; // ebx
  struct IShellItem *pitem; // [rsp+20h] [rbp-38h] BYREF
  struct IFileOperation *v9; // [rsp+28h] [rbp-30h]

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  pitem = a2;
  v9 = a3;
  ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
  ((void (__fastcall *)(struct IFileOperation *))v9->lpVtbl->AddRef)(v9);
  if ( DSA_InsertItem(*((HDSA *)this + 1), 0x7FFFFFFF, &pitem) == -1 )
  {
    v6 = -2147024882;
    CCopyItemCachedData::s_DataDestroy(&pitem, (void *)1);
  }
  else
  {
    v6 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return v6;
}
