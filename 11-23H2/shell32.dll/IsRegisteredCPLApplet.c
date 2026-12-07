/*
 * XREFs of ?IsRegisteredCPLApplet@@YA_NPEBGPEBUControlData@@@Z
 * Callers:
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z
 * Callees:
 *     DSA_GetItemPtr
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
    {
      return 1;
    }
    --v4;
  }
  return v5;
}
