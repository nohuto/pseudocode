/*
 * XREFs of sub_18013A3E0 @ 0x18013A3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall sub_18013A3E0(__int64 a1, __int64 a2))()
{
  __int64 (__fastcall **result)(); // rax

  result = off_1801B6598;
  *(_QWORD *)a2 = off_1801B6598;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  return result;
}
