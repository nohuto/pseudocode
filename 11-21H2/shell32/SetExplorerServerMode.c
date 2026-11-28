/*
 * XREFs of SetExplorerServerMode @ 0x1800EE100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SetExplorerServerMode(int a1)
{
  *(_DWORD *)Global_WindowsStorage_esServerMode() = a1;
  return 0LL;
}
