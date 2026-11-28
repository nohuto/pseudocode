/*
 * XREFs of DisableThreadLibraryCalls @ 0x180076850
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall DisableThreadLibraryCalls(HMODULE hLibModule)
{
  BOOL v1; // ebx
  int v2; // eax

  v1 = 1;
  v2 = LdrDisableThreadCalloutsForDll(hLibModule);
  if ( v2 < 0 )
  {
    sub_18002BF60(v2);
    return 0;
  }
  return v1;
}
