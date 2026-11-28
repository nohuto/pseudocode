/*
 * XREFs of ?_IsEventHandlerInList@@YAHPEBGAEBV?$CDPACoTaskMem@G@@@Z @ 0x18043D784
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18043BF94 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 */

__int64 __fastcall _IsEventHandlerInList(LPCWCH lpString1, struct _DPA **a2)
{
  unsigned int v2; // ebx
  int i; // edi
  struct _DPA *v6; // rcx
  int v7; // eax
  const WCHAR *Ptr; // rax

  v2 = 0;
  for ( i = 0; ; ++i )
  {
    v6 = *a2;
    v7 = *a2 ? *(_DWORD *)v6 : 0;
    if ( i >= v7 )
      break;
    Ptr = (const WCHAR *)DPA_GetPtr(v6, i);
    if ( CompareStringOrdinal(lpString1, -1, Ptr, -1, 1) == 2 )
      return 1;
  }
  return v2;
}
