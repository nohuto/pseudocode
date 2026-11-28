/*
 * XREFs of HDXA_GetDefaultVerbHandler @ 0x18027B460
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804B3FD0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall HDXA_GetDefaultVerbHandler(HDSA hdsa, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v4; // ebx
  unsigned __int64 v8; // rsi
  unsigned int v9; // ebp
  _QWORD *ItemPtr; // rax

  v4 = 0;
  *a4 = 0LL;
  v8 = *(_QWORD *)(a2 + 16);
  v9 = -2147467259;
  if ( *(int *)hdsa > 0 )
  {
    while ( 1 )
    {
      ItemPtr = DSA_GetItemPtr(hdsa, v4);
      if ( *(_QWORD *)(a2 + 16) < 0x10000uLL
        && v8 >= *((unsigned int *)ItemPtr + 2)
        && v8 < *((unsigned int *)ItemPtr + 3) )
      {
        break;
      }
      if ( ++v4 >= *(_DWORD *)hdsa )
        return v9;
    }
    return (**(unsigned int (__fastcall ***)(_QWORD, GUID *, _QWORD *))*ItemPtr)(
             *ItemPtr,
             &GUID_7bb0eee4_836d_4045_970e_9b82e7c17d9a,
             a4);
  }
  return v9;
}
