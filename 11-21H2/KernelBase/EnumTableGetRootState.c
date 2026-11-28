/*
 * XREFs of EnumTableGetRootState @ 0x18006F84C
 * Callers:
 *     EnumTableGetKeyState @ 0x180048964 (EnumTableGetKeyState.c)
 *     EnumTableAddKey @ 0x18006F1C4 (EnumTableAddKey.c)
 * Callees:
 *     StateObjectListFind @ 0x180048A10 (StateObjectListFind.c)
 */

__int64 __fastcall EnumTableGetRootState(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // r9

  v1 = StateObjectListFind(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
  *v2 = v1 + 7;
  return 0LL;
}
