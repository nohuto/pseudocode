/*
 * XREFs of ?_GetTokenHandle@@YAJPEAPEAX@Z @ 0x18058F548
 * Callers:
 *     ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z @ 0x18058F764 (-_TakeDeletePrivilegeOnFile@@YAJPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 */

__int64 __fastcall _GetTokenHandle(PHANDLE TokenHandle)
{
  unsigned int Error; // ebx
  DWORD CurrentProcessId; // eax
  HANDLE v4; // rax
  void *v5; // rdi

  Error = 0;
  CurrentProcessId = GetCurrentProcessId();
  v4 = OpenProcess(0x400u, 0, CurrentProcessId);
  v5 = v4;
  if ( v4 )
  {
    if ( !OpenProcessToken(v4, 0x28u, TokenHandle) )
      Error = ResultFromKnownLastError();
    CloseHandle(v5);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return Error;
}
