/*
 * XREFs of sub_18015FA90 @ 0x18015FA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall sub_18015FA90(__int64 a1, __int64 a2))()
{
  __int64 (__fastcall **result)(); // rax

  result = off_1801B6028;
  *(_QWORD *)a2 = off_1801B6028;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  return result;
}
