/*
 * XREFs of RemovePackageDependency @ 0x180158160
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18001C558 @ 0x18001C558 (sub_18001C558.c)
 *     sub_180068310 @ 0x180068310 (sub_180068310.c)
 *     sub_1800B8C48 @ 0x1800B8C48 (sub_1800B8C48.c)
 *     sub_180157024 @ 0x180157024 (sub_180157024.c)
 *     sub_180162218 @ 0x180162218 (sub_180162218.c)
 */

__int64 __fastcall RemovePackageDependency(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rbx
  __int64 v4; // rsi
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // edi
  int v9; // edx
  int v10; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_SRWLOCK *v12; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    sub_1800B8C48(&v12);
    v3 = qword_180383710;
    v4 = 0LL;
    while ( 1 )
    {
      if ( !v3 )
      {
        v2 = -2147023728;
        sub_180013598(
          (int)retaddr,
          652,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          -2147023728);
        sub_180068310(&v12);
        return v2;
      }
      if ( *(_QWORD *)(v3 + 32) == a1 )
        break;
      v4 = v3;
      v3 = *(_QWORD *)(v3 + 8);
    }
    v6 = SRRemovePackageDependency(a1);
    v8 = v6;
    if ( v6 >= 0 )
    {
      v6 = sub_180162218(v7, v3, v4);
      v8 = v6;
      if ( v6 >= 0 )
      {
        _InterlockedIncrement(&dword_180385030);
        v10 = sub_18001C558();
        v8 = v10;
        if ( v10 >= 0 )
        {
          sub_180068310(&v12);
          return 0LL;
        }
        sub_180015C60((int)retaddr, 663, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v10);
        sub_180157024((__int64)L"<PEB>", v8);
LABEL_16:
        sub_180068310(&v12);
        return v8;
      }
      v9 = 657;
    }
    else
    {
      v9 = 655;
    }
    sub_180013598((int)retaddr, v9, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v6);
    goto LABEL_16;
  }
  v2 = -2147024809;
  sub_180013598((int)retaddr, 645, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", -2147024809);
  return v2;
}
