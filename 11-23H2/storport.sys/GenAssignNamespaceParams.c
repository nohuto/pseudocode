/*
 * XREFs of GenAssignNamespaceParams
 * Callers:
 *     <none>
 * Callees:
 *     GenDataBytes
 *     GenNamedValueInt
 *     TcglibReverseBytes
 */

__int64 __fastcall GenAssignNamespaceParams(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 result; // rax
  int v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = *a4;
  TcglibReverseBytes((char *)&v6, 4u);
  result = GenDataBytes(a3, (char *)&v6, 4u);
  if ( (int)result >= 0 )
  {
    return GenNamedValueInt(a3, 2uLL, 1uLL);
  }
  return result;
}
