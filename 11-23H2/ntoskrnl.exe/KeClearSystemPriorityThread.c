/*
 * XREFs of KeClearSystemPriorityThread
 * Callers:
 *     MiZeroHugeRangeCore
 * Callees:
 *     KiClearSystemPriority
 */

__int64 __fastcall KeClearSystemPriorityThread(ULONG_PTR a1, int a2, __int64 a3)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  return KiClearSystemPriority(a1, (char *)&v4, a3);
}
