/*
 * XREFs of sub_18001C844 @ 0x18001C844
 * Callers:
 *     sub_18001C7BC @ 0x18001C7BC (sub_18001C7BC.c)
 *     sub_180162720 @ 0x180162720 (sub_180162720.c)
 * Callees:
 *     sub_18001C86C @ 0x18001C86C (sub_18001C86C.c)
 *     sub_18001C8A0 @ 0x18001C8A0 (sub_18001C8A0.c)
 */

bool __fastcall sub_18001C844(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  sub_18001C8A0(&unk_180384038, a2);
  return (unsigned __int8)sub_18001C86C() != 0;
}
