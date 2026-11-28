/*
 * XREFs of ?GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z @ 0x1804BA990
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x1804BAC80 (-SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z.c)
 *     ?_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z @ 0x1804BB4B8 (-_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z.c)
 *     ?_GetHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@KAEBU_GUID@@1PEAPEAX@Z @ 0x1804BB6A4 (-_GetHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@KAEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_IsReentered@CItemHandlerCache@@AEAAHXZ @ 0x1804BB778 (-_IsReentered@CItemHandlerCache@@AEAAHXZ.c)
 */

__int64 __fastcall CItemHandlerCache::GetItemHandler(
        CItemHandlerCache *a1,
        struct IShellItem *a2,
        const struct _GUID *a3,
        unsigned int a4,
        char a5,
        struct _GUID *a6,
        struct _GUID *a7,
        void **a8)
{
  int CachedHandler; // ebx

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
      CachedHandler = CItemHandlerCache::_GetHandler(a1, a2, a4, a6, a7, a8);
      if ( CachedHandler >= 0 && (a4 & 3) == 0 && (a5 & 2) == 0 )
      {
        CachedHandler = CItemHandlerCache::SetItemHandler(a1, a2, a3, a4, (struct IUnknown *)*a8);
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
