/*
 * XREFs of AppendPdoIdsReverse @ 0x1C000E490
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0024600 (QueryFunctionPdoID.c)
 * Callees:
 *     memmove @ 0x1C0010340 (memmove.c)
 *     CalculateMultiStringLength @ 0x1C0014468 (CalculateMultiStringLength.c)
 */

char *__fastcall AppendPdoIdsReverse(void *Src, const void **a2)
{
  int v4; // eax
  __int64 v5; // rcx
  int v6; // esi
  unsigned int v7; // r15d
  unsigned int v8; // edi
  char *result; // rax
  void *v10; // rbx

  v4 = CalculateMultiStringLength();
  v5 = 256LL;
  v6 = v4 + 1;
  v7 = 2 * (v4 + 1);
  v8 = (v7 + *(unsigned __int16 *)a2 + 2) >> 1;
  if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
    v5 = 64LL;
  result = (char *)ExAllocatePool2(v5, v7 + *(unsigned __int16 *)a2 + 2, 1130525525LL);
  v10 = result;
  if ( result )
  {
    memmove(&result[2 * (v8 - v6)], Src, v7);
    memmove(v10, a2[1], *(unsigned __int16 *)a2);
    *((_WORD *)v10 + v8 - 1) = 0;
    *((_WORD *)v10 + v8 - 2) = 0;
    return (char *)v10;
  }
  return result;
}
