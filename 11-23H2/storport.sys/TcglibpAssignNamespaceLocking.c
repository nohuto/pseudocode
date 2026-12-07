/*
 * XREFs of TcglibpAssignNamespaceLocking
 * Callers:
 *     TcglibAssignNamespaceLocking
 * Callees:
 *     TcglibEalLogCommand
 *     TcglibpCallMethod
 */

__int64 __fastcall TcglibpAssignNamespaceLocking(int **a1, __int64 a2, int a3, __int64 a4)
{
  int v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = a3;
  TcglibEalLogCommand(*a1, "AssignNamespaceLocking", a3, 0, 0LL, 0LL);
  return TcglibpCallMethod(
           (__int64)a1,
           a2,
           0x80200000000LL,
           0x600000804LL,
           (__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64))GenAssignNamespaceParams,
           (__int64)&v8,
           0LL,
           0LL,
           (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))&ParseAssignNamespace,
           a4);
}
