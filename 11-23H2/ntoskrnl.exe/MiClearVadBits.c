/*
 * XREFs of MiClearVadBits
 * Callers:
 *     MiRemoveVad
 * Callees:
 *     MiClearVadCellBits
 */

unsigned __int64 __fastcall MiClearVadBits(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r15
  unsigned __int64 v6; // r14
  unsigned __int64 result; // rax
  unsigned int v9; // ebx
  _KPROCESS *v10; // rcx
  __int64 v11; // rdi
  int v12; // [rsp+50h] [rbp+8h] BYREF

  v4 = a1 >> 16;
  v6 = a2 >> 16;
  if ( a3
    && ((a1 ^ ((*(unsigned int *)(a3 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a3 + 33) << 32)) << 12)) & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    ++v4;
  }
  if ( a4
    && ((a2 ^ ((*(unsigned int *)(a4 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a4 + 32) << 32)) << 12)) & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    result = v6 - 1;
    if ( !v6 )
    {
      return result;
    }
    --v6;
  }
  result = (unsigned __int64)KeGetCurrentThread();
  v9 = 0;
  v12 = 0;
  v10 = *(_KPROCESS **)(result + 184);
  v11 = v10[1].ActiveProcessors.StaticBitmap[28] + 48;
  if ( *(_QWORD *)(v10[1].ActiveProcessors.StaticBitmap[28] + 264) )
  {
    result = 0LL;
    do
    {
      MiClearVadCellBits((unsigned __int64 *)(v11 + 72 * result), v4, v6, a3, a4, &v12);
      result = ++v9;
    }
    while ( (unsigned __int64)v9 < *(_QWORD *)(v11 + 216) );
  }
  return result;
}
