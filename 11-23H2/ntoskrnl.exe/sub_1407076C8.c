/*
 * XREFs of sub_1407076C8
 * Callers:
 *     WbGetWarbirdProcess
 *     WbRemoveWarbirdProcess
 * Callees:
 *     sub_140707730
 */

__int64 __fastcall sub_1407076C8(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0LL;
  result = sub_140707730((__int64)&dword_140C70B00, a1, 8u, &v5, 0LL);
  if ( (int)result >= 0 && a2 )
  {
    v4 = v5;
    if ( v5 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v5 + 232));
      v4 = v5;
    }
    *a2 = v4;
  }
  return result;
}
