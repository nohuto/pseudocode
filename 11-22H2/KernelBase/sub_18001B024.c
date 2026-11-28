/*
 * XREFs of sub_18001B024 @ 0x18001B024
 * Callers:
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     sub_18000E068 @ 0x18000E068 (sub_18000E068.c)
 *     sub_18000EBC8 @ 0x18000EBC8 (sub_18000EBC8.c)
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001BE28 @ 0x18001BE28 (sub_18001BE28.c)
 */

__int64 sub_18001B024()
{
  int v0; // eax
  unsigned int v1; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v0 = sub_18001BE28((HANDLE)0xFFFFFFFFFFFFFFFALL);
  v1 = v0;
  if ( v0 < 0 )
    sub_180013598((int)retaddr, 95, (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp", v0);
  return v1;
}
