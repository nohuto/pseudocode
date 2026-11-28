/*
 * XREFs of ?_IsReentered@CItemHandlerCache@@AEAAHXZ @ 0x1804BB778
 * Callers:
 *     ?GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z @ 0x1804BA990 (-GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z.c)
 *     ?_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z @ 0x1804BB4B8 (-_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemHandlerCache::_IsReentered(CItemHandlerCache *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *((_DWORD *)this + 18) || GetCurrentThreadId() == *((_QWORD *)this + 6) )
    return 1;
  return v1;
}
