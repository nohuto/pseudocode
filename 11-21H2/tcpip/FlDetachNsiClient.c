/*
 * XREFs of FlDetachNsiClient @ 0x1C01AF090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlDetachNsiClient(__int64 a1)
{
  __int64 v1; // r8

  v1 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(*(_QWORD *)(v1 + 224) + 24LL);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 232)) != 1 )
    return 259LL;
  *(_QWORD *)(v1 + 224) = 0LL;
  return 0LL;
}
