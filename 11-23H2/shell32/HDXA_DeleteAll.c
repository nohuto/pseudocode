/*
 * XREFs of HDXA_DeleteAll @ 0x180024D30
 * Callers:
 *     HDXA_Destroy @ 0x180024DB0 (HDXA_Destroy.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x18008BF84 (DSA_DeleteAllItems.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
