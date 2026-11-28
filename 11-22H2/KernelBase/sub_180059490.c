/*
 * XREFs of sub_180059490 @ 0x180059490
 * Callers:
 *     sub_180059BA0 @ 0x180059BA0 (sub_180059BA0.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_18005953C @ 0x18005953C (sub_18005953C.c)
 */

__int64 __fastcall sub_180059490(HANDLE hProcess, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // ebx

  v6 = 0;
  a3[3] = 0LL;
  a3[2] = 0LL;
  do
  {
    if ( !sub_18005953C(hProcess) )
      break;
    if ( a2 == a3[6] )
      return 1LL;
    ++v6;
  }
  while ( v6 <= 0x2710 );
  RtlSetLastWin32Error(6u);
  return 0LL;
}
