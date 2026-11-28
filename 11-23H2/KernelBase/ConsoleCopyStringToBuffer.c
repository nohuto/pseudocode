/*
 * XREFs of ConsoleCopyStringToBuffer @ 0x18006C39C
 * Callers:
 *     ConsoleInitializeServerData @ 0x18006C204 (ConsoleInitializeServerData.c)
 * Callees:
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

unsigned __int64 __fastcall ConsoleCopyStringToBuffer(_WORD *a1, void *a2, __int16 a3, __int16 *a4)
{
  unsigned __int16 v5; // r8
  unsigned __int16 v6; // ax
  unsigned int v8; // ebx
  unsigned __int64 result; // rax

  v5 = a3 - 2;
  v6 = *a4;
  if ( v5 <= (unsigned __int16)*a4 )
    v6 = v5;
  v8 = v6;
  memcpy_0(a2, *((const void **)a4 + 1), v6);
  result = (unsigned __int64)v8 >> 1;
  *((_WORD *)a2 + result) = 0;
  *a1 = v8;
  return result;
}
