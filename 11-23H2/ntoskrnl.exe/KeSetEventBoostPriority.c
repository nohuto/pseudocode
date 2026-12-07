/*
 * XREFs of KeSetEventBoostPriority
 * Callers:
 *     NtSetEventBoostPriority
 * Callees:
 *     KeSetEventBoostPriorityEx
 */

__int64 __fastcall KeSetEventBoostPriority(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rax
  char v4; // [rsp+48h] [rbp+10h] BYREF

  v2 = (__int64 *)&v4;
  if ( a2 )
  {
    v2 = a2;
  }
  return KeSetEventBoostPriorityEx(a1, v2, 0LL, 0LL, 1, 0);
}
