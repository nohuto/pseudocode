/*
 * XREFs of StorRemoveDictionary
 * Callers:
 *     RaidAdapterRemoveNormalChildren
 *     RaidAdapterRemoveUnit
 * Callees:
 *     StorFindDictionary
 */

__int64 __fastcall StorRemoveDictionary(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v6; // r8
  _QWORD *v7; // rcx
  _QWORD *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  result = StorFindDictionary((__int64)a1, a2, &v8, a4);
  if ( (int)result >= 0 )
  {
    v6 = *v8;
    if ( *(_QWORD **)(*v8 + 8LL) != v8 || (v7 = (_QWORD *)v8[1], (_QWORD *)*v7 != v8) )
    {
      __fastfail(3u);
    }
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    --*a1;
  }
  return result;
}
