/*
 * XREFs of sub_1800BB6A8 @ 0x1800BB6A8
 * Callers:
 *     sub_1800BBF48 @ 0x1800BBF48 (sub_1800BBF48.c)
 * Callees:
 *     sub_1800D89BC @ 0x1800D89BC (sub_1800D89BC.c)
 */

__int64 __fastcall sub_1800BB6A8(__int64 a1)
{
  _QWORD *v1; // r11

  *(_DWORD *)(*(_QWORD *)a1 + 12LL) = 0;
  sub_1800D89BC(a1, 0LL);
  return sub_1800BC288(*v1);
}
