/*
 * XREFs of sub_180003E10 @ 0x180003E10
 * Callers:
 *     DeleteStateContainer @ 0x180003DB0 (DeleteStateContainer.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180018C58 @ 0x180018C58 (sub_180018C58.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     sub_18001A378 @ 0x18001A378 (sub_18001A378.c)
 *     RegDeleteTreeW @ 0x18005E140 (RegDeleteTreeW.c)
 *     sub_180152AF4 @ 0x180152AF4 (sub_180152AF4.c)
 */

__int64 __fastcall sub_180003E10(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rcx
  int v5; // edi
  int v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(unsigned int *)(a1 + 8);
  v13 = 0;
  v5 = sub_18001A378(v4, a2, &v13);
  if ( v5 < 0 )
  {
    sub_180015A00(
      retaddr,
      265LL,
      "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (unsigned int)v5,
      "ValidateContainerPathAndGetDepth %ws",
      a2);
    return (unsigned int)v5;
  }
  else
  {
    v6 = RegDeleteTreeW(*(HKEY *)a1, a2);
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
    v7 = sub_180019B30(
           (_DWORD)retaddr,
           268,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
           v6,
           "RegDeleteTreeW %ws",
           a2);
    v8 = v7;
    if ( v7 < 0 )
    {
      if ( (unsigned int)(v7 + 2147024894) > 1 && v7 != -2147020584 )
        sub_180152AF4((unsigned int)v7);
      sub_180015C60(retaddr, 270LL, "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp", v8);
      v10 = sub_180018C58(v8, 2147958206LL);
      v11 = v10;
      if ( v10 < 0 )
        sub_180013598(
          retaddr,
          270LL,
          "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (unsigned int)v10);
      return v11;
    }
    else
    {
      return 0LL;
    }
  }
}
