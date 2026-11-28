/*
 * XREFs of sub_18001AC14 @ 0x18001AC14
 * Callers:
 *     DeleteStateAtomValue @ 0x18001ACD0 (DeleteStateAtomValue.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001A5A8 @ 0x18001A5A8 (sub_18001A5A8.c)
 *     sub_18001A870 @ 0x18001A870 (sub_18001A870.c)
 *     sub_18001ABB4 @ 0x18001ABB4 (sub_18001ABB4.c)
 */

__int64 __fastcall sub_18001AC14(_RTL_SRWLOCK *a1, char *a2)
{
  int v4; // ebx
  int v5; // edi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  _DWORD *v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0LL;
  v4 = sub_18001A870(a2);
  if ( v4 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      316,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      v4,
      "ValidateSettingNameInAtom %ws",
      a2);
    return (unsigned int)v4;
  }
  else
  {
    RtlAcquireSRWLockExclusive(a1 + 3);
    v5 = sub_18001A5A8((__int64)a1, a2, &v8);
    if ( v5 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        320,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        v5,
        "FindSetting %ws",
        a2);
    }
    else if ( v8 )
    {
      v5 = sub_18001ABB4((__int64)a1, v8);
      if ( v5 < 0 )
        sub_180015A00(
          (int)retaddr,
          323,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          v5,
          "DeleteSettingNode %ws",
          a2);
      else
        v5 = 0;
    }
    else
    {
      v5 = -2147020584;
    }
    RtlReleaseSRWLockExclusive(a1 + 3);
    return (unsigned int)v5;
  }
}
