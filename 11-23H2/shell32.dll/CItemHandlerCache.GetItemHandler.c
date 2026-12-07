/*
 * XREFs of ?GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z
 *     ?_GetHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@KAEBU_GUID@@1PEAPEAX@Z
 *     ?_IsReentered@CItemHandlerCache@@AEAAHXZ
 *     ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CItemHandlerCache::GetItemHandler(
        CItemHandlerCache *a1,
        struct IShellItem *a2,
        struct _GUID *a3,
        __int64 a4,
        char a5,
        struct _GUID *a6,
        struct _GUID *a7,
        void **a8)
{
  int v8; // ebp
  int CachedHandler; // ebx

  v8 = a4;
  *a8 = 0LL;
  CachedHandler = CItemHandlerCache::_GetCachedHandler(a1, a2, a3, a4, a7, a8);
  if ( CachedHandler < 0 )
  {
    if ( (a5 & 1) != 0 || (unsigned int)CItemHandlerCache::_IsReentered(a1) )
    {
      return (unsigned int)((unsigned int)CItemHandlerCache::_IsReentered(a1) != 0 ? -2147467259 : -2147024894);
    }
    else
    {
      CachedHandler = CItemHandlerCache::_GetHandler(a1, a2, v8, a6, a7, a8);
      if ( CachedHandler >= 0 && (v8 & 3) == 0 && (a5 & 2) == 0 )
      {
        CachedHandler = CItemHandlerCache::SetItemHandler(a1, a2, a3, v8, (struct IUnknown *)*a8);
        if ( CachedHandler < 0 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)*a8 + 16LL))(*a8);
          *a8 = 0LL;
        }
      }
    }
  }
  return (unsigned int)CachedHandler;
}
