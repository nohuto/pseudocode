/*
 * XREFs of ?_ThunkClass@@YA_NK@Z
 * Callers:
 *     ?Thunk@CSEIThunkA@@QEAAHPEBU_SHELLEXECUTEINFOW@@@Z
 *     ?Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z
 * Callees:
 *     <none>
 */

char __fastcall _ThunkClass(int a1)
{
  char v1; // dl

  v1 = 1;
  if ( (a1 & 0x10003) != 1 )
  {
    return (a1 & 0x10000) != 0;
  }
  return v1;
}
