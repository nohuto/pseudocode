/*
 * XREFs of EQoSCreateUrlSection @ 0x1C0174CE0
 * Callers:
 *     EQoSpBuildFinalUrlTable @ 0x1C024E3D0 (EQoSpBuildFinalUrlTable.c)
 * Callees:
 *     memset @ 0x1C00D5140 (memset.c)
 */

__int64 __fastcall EQoSCreateUrlSection(int a1, _QWORD *a2)
{
  size_t v4; // rsi
  _DWORD *Pool2; // rax
  _DWORD *v6; // rbx
  __int64 result; // rax

  v4 = (unsigned int)(96 * (a1 - 1) + 104);
  Pool2 = (_DWORD *)ExAllocatePool2(64LL, v4, 1884639557LL);
  v6 = Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  memset(Pool2, 0, v4);
  result = 0LL;
  *v6 = a1;
  *a2 = v6;
  return result;
}
