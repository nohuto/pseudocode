/*
 * XREFs of HDXA_DeleteAll @ 0x1800216E4
 * Callers:
 *     HDXA_Destroy @ 0x18002167C (HDXA_Destroy.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x1800B02D0 (DSA_DeleteAllItems.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall HDXA_DeleteAll(HDSA hdsa)
{
  int i; // edi
  _QWORD *ItemPtr; // rax
  _QWORD *v4; // rsi

  if ( hdsa )
  {
    for ( i = 0; i < *(_DWORD *)hdsa; ++i )
    {
      ItemPtr = DSA_GetItemPtr(hdsa, i);
      v4 = ItemPtr;
      if ( *ItemPtr )
      {
        if ( *((char *)ItemPtr + 16) >= 0 )
          IUnknown_SetSite((IUnknown *)*ItemPtr, 0LL);
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
      }
    }
    DSA_DeleteAllItems(hdsa);
  }
}
