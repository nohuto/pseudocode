/*
 * XREFs of HDXA_DeleteAll @ 0x18027B1E0
 * Callers:
 *     HDXA_Destroy @ 0x18027B268 (HDXA_Destroy.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180071D78 (DSA_DeleteAllItems.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall HDXA_DeleteAll(HDSA hdsa)
{
  int i; // edi
  IUnknown **ItemPtr; // rax
  IUnknown **v4; // rsi
  IUnknown *v5; // rcx

  if ( hdsa )
  {
    for ( i = 0; i < *(_DWORD *)hdsa; ++i )
    {
      ItemPtr = (IUnknown **)DSA_GetItemPtr(hdsa, i);
      v4 = ItemPtr;
      v5 = *ItemPtr;
      if ( *ItemPtr )
      {
        if ( *((char *)ItemPtr + 16) >= 0 )
        {
          IUnknown_SetSite(v5, 0LL);
          v5 = *v4;
        }
        ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
      }
    }
    DSA_DeleteAllItems(hdsa);
  }
}
