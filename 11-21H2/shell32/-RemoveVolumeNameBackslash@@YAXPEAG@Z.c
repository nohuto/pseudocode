/*
 * XREFs of ?RemoveVolumeNameBackslash@@YAXPEAG@Z @ 0x1801FED04
 * Callers:
 *     ?_IsStagingPathOK@CCDBurn@@CAHPEBG0@Z @ 0x180207C34 (-_IsStagingPathOK@CCDBurn@@CAHPEBG0@Z.c)
 *     ?_LockCurrentDrive@CCDBurn@@AEAAJHH@Z @ 0x180207E48 (-_LockCurrentDrive@CCDBurn@@AEAAJHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall RemoveVolumeNameBackslash(unsigned __int16 *a1)
{
  __int64 v1; // rax

  v1 = -1LL;
  do
    ++v1;
  while ( a1[v1] );
  if ( v1 )
  {
    if ( a1[v1 - 1] == 92 )
      a1[v1 - 1] = 0;
  }
}
