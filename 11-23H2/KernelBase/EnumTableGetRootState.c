/*
 * XREFs of EnumTableGetRootState @ 0x18017C820
 * Callers:
 *     LocalBaseRegEnumKey @ 0x180031090 (LocalBaseRegEnumKey.c)
 *     EnumTableAddKey @ 0x18005D5D8 (EnumTableAddKey.c)
 *     EnumTableGetKeyState @ 0x18017C638 (EnumTableGetKeyState.c)
 * Callees:
 *     StateObjectListFind @ 0x18005DA24 (StateObjectListFind.c)
 */

__int64 __fastcall EnumTableGetRootState(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // r9

  v1 = StateObjectListFind(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
  *v2 = v1 + 7;
  return 0LL;
}
