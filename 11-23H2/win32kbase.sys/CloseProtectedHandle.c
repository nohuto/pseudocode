/*
 * XREFs of CloseProtectedHandle
 * Callers:
 *     DestroyProcessInfo
 *     xxxCreateThreadInfo
 * Callees:
 *     SetHandleFlag
 */

NTSTATUS __fastcall CloseProtectedHandle(HANDLE Handle)
{
  if ( !Handle )
  {
    return 0;
  }
  SetHandleFlag((unsigned int)Handle, 1, 0);
  return ObCloseHandle(Handle, 1);
}
