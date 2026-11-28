/*
 * XREFs of AppendPdoIds @ 0x1C002C120
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0024600 (QueryFunctionPdoID.c)
 * Callees:
 *     memmove @ 0x1C0010340 (memmove.c)
 *     CalculateMultiStringLength @ 0x1C0014468 (CalculateMultiStringLength.c)
 */

_WORD *__fastcall AppendPdoIds(_WORD *Src, const void **a2)
{
  unsigned int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r14
  unsigned int v7; // r15d
  unsigned int v8; // edi
  _WORD *result; // rax
  _WORD *v10; // rbx

  v4 = CalculateMultiStringLength(Src);
  v5 = 256LL;
  v6 = v4;
  v7 = 2 * v4;
  v8 = (2 * v4 + *(unsigned __int16 *)a2 + 2) >> 1;
  if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
    v5 = 64LL;
  result = (_WORD *)ExAllocatePool2(v5, 2 * v4 + *(unsigned __int16 *)a2 + 2, 1130525525LL);
  v10 = result;
  if ( result )
  {
    memmove(result, Src, v7);
    memmove(&v10[v6], a2[1], *(unsigned __int16 *)a2);
    v10[v8 - 1] = 0;
    v10[v8 - 2] = 0;
    return v10;
  }
  return result;
}
