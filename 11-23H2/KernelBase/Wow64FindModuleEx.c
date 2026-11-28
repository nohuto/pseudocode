/*
 * XREFs of Wow64FindModuleEx @ 0x180059380
 * Callers:
 *     FindModule @ 0x180059A90 (FindModule.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     Wow64FindNextModuleEntry @ 0x18005942C (Wow64FindNextModuleEntry.c)
 */

__int64 __fastcall Wow64FindModuleEx(HANDLE hProcess, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // ebx

  v6 = 0;
  a3[3] = 0LL;
  a3[2] = 0LL;
  do
  {
    if ( !Wow64FindNextModuleEntry(hProcess) )
      break;
    if ( a2 == a3[6] )
      return 1LL;
    ++v6;
  }
  while ( v6 <= 0x2710 );
  SetLastError_0(6u);
  return 0LL;
}
