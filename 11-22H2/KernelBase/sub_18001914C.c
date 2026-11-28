/*
 * XREFs of sub_18001914C @ 0x18001914C
 * Callers:
 *     QueryStateAtomValueInfo @ 0x180019090 (QueryStateAtomValueInfo.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001A5A8 @ 0x18001A5A8 (sub_18001A5A8.c)
 *     sub_18001A870 @ 0x18001A870 (sub_18001A870.c)
 */

__int64 __fastcall sub_18001914C(_RTL_SRWLOCK *a1, __int64 a2, _DWORD *a3)
{
  int v6; // ebx
  _RTL_SRWLOCK *v7; // rbx
  int v8; // edi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v6 = sub_18001A870(a2);
  if ( v6 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      379,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      v6,
      "ValidateSettingNameInAtom %ws",
      a2);
    return (unsigned int)v6;
  }
  else
  {
    v11 = 0LL;
    v7 = a1 + 3;
    RtlAcquireSRWLockShared(a1 + 3);
    v8 = sub_18001A5A8(a1, a2, &v11);
    if ( v8 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        385,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        v8,
        "FindSetting %ws",
        a2);
    }
    else if ( v11 )
    {
      v8 = 0;
      *a3 = *(_DWORD *)(v11 + 4);
    }
    else
    {
      v8 = -2147020584;
    }
    RtlReleaseSRWLockShared(v7);
    return (unsigned int)v8;
  }
}
