/*
 * XREFs of ?_GetTokenHandle@@YAJPEAPEAX@Z @ 0x18063D810
 * Callers:
 *     ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z @ 0x18063DA2C (-_TakeDeletePrivilegeOnFile@@YAJPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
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
