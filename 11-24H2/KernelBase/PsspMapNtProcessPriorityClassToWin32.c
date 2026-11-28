/*
 * XREFs of PsspMapNtProcessPriorityClassToWin32 @ 0x1800A3D48
 * Callers:
 *     PsspThunkWin32Nt_PROCESS_INFORMATION @ 0x1800A3630 (PsspThunkWin32Nt_PROCESS_INFORMATION.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PsspMapNtProcessPriorityClassToWin32(char a1)
{
  if ( a1 )
  {
    switch ( a1 )
    {
      case 1:
        return 64LL;
      case 2:
        return 32LL;
      case 3:
        return 128LL;
      case 4:
        return 256LL;
      case 5:
        return 0x4000LL;
      case 6:
        return 0x8000LL;
    }
  }
  return 0LL;
}
