/*
 * XREFs of CloseHandle
 * Callers:
 *     BasepGetVolumeDosLetterNameFromNTName
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     BaseSetLastNTError
 *     SetStdHandleEx
 */

BOOL CloseHandle(HANDLE hObject)
{
  void *v1; // rdx
  HANDLE v2; // rbx
  void (*v3)(void); // rax
  int v4; // eax
  HANDLE phPrevValue; // [rsp+30h] [rbp+8h] BYREF

  v2 = hObject;
  if ( (unsigned int)((_DWORD)hObject + 12) <= 2 && SetStdHandleEx((DWORD)hObject, v1, &phPrevValue) )
  {
    v2 = phPrevValue;
  }
  v3 = (void (*)(void))SbSelectProcedure(2880154539LL, 1LL, (__int64)"kLsE", 4LL);
  if ( v3 )
  {
    v3();
  }
  v4 = NtClose(v2);
  if ( v4 >= 0 )
  {
    return 1;
  }
  BaseSetLastNTError(v4);
  return 0;
}
