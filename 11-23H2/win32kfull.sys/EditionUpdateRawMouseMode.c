/*
 * XREFs of EditionUpdateRawMouseMode
 * Callers:
 *     <none>
 * Callees:
 *     HasHidTable
 *     PtiMouseFromQ
 */

__int64 __fastcall EditionUpdateRawMouseMode(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // ebx
  __int64 v8; // rax

  result = gpqForeground;
  if ( a1 == gpqForeground )
  {
    v3 = PtiMouseFromQ(a1);
    if ( !(unsigned int)HasHidTable(v3)
      || (v8 = PtiMouseFromQ(a1),
          v7 = 1,
          v5 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v8 + 432) + 856LL) + 100LL),
          (v5 & 1) == 0) )
    {
      v7 = 0;
    }
    result = SGDGetUserSessionState(v5, v4, v6);
    *(_DWORD *)(result + 15964) = v7;
  }
  return result;
}
