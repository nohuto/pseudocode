/*
 * XREFs of ?IsRegisteredCPLApplet@@YA_NPEBGPEBUControlData@@@Z @ 0x18042ABCC
 * Callers:
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x18042C418 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 */

char __fastcall IsRegisteredCPLApplet(LPCWCH lpString2, const struct ControlData *a2)
{
  int v4; // ebx
  char v5; // di
  LPCWCH *ItemPtr; // rax

  v4 = **((_DWORD **)a2 + 1) - 1;
  v5 = 0;
  while ( v4 >= 0 )
  {
    ItemPtr = (LPCWCH *)DSA_GetItemPtr(*((HDSA *)a2 + 1), v4);
    if ( CompareStringOrdinal(*ItemPtr, -1, lpString2, -1, 1) == 2 )
      return 1;
    --v4;
  }
  return v5;
}
