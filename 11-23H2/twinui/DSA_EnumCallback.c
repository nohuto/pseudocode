/*
 * XREFs of DSA_EnumCallback @ 0x1803FF1E8
 * Callers:
 *     DSA_DestroyCallback @ 0x1803FF1C0 (DSA_DestroyCallback.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18008D170 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __stdcall DSA_EnumCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int i; // ebx
  PVOID ItemPtr; // rax

  if ( hdsa )
  {
    if ( pfnCB )
    {
      for ( i = 0; i < *(_DWORD *)hdsa; ++i )
      {
        ItemPtr = DSA_GetItemPtr(hdsa, i);
        if ( !((unsigned int (__fastcall *)(PVOID, void *))pfnCB)(ItemPtr, pData) )
          break;
      }
    }
  }
}
