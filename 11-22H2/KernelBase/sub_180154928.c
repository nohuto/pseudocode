/*
 * XREFs of sub_180154928 @ 0x180154928
 * Callers:
 *     sub_180154F3C @ 0x180154F3C (sub_180154F3C.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180154818 @ 0x180154818 (sub_180154818.c)
 *     sub_180154B14 @ 0x180154B14 (sub_180154B14.c)
 *     sub_1801550FC @ 0x1801550FC (sub_1801550FC.c)
 */

__int64 __fastcall sub_180154928(__int64 a1)
{
  FILETIME *v1; // rbx
  FILETIME *v3; // rdi
  int v4; // ebx
  int v6; // r15d
  int v7; // eax
  int v8; // edi
  int v9; // eax
  int v10; // r9d
  __int64 v11; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v13[4]; // [rsp+50h] [rbp-1h] BYREF
  _QWORD v14[3]; // [rsp+70h] [rbp+1Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh]

  v1 = *(FILETIME **)(a1 + 8);
  v3 = *(FILETIME **)a1;
  if ( (unsigned __int8)sub_1801550FC(*(FILETIME **)a1, v1) )
  {
    v14[0] = *v3;
    v6 = 0;
    v14[1] = *v1;
    v14[2] = **(_QWORD **)(a1 + 16);
    while ( 1 )
    {
      v11 = **(_QWORD **)(a1 + 24);
      v13[0] = &v11;
      v13[1] = *(_QWORD *)a1;
      v13[2] = *(_QWORD *)(a1 + 8);
      v13[3] = *(_QWORD *)(a1 + 16);
      v7 = sub_180154818((__int64)v13);
      v8 = v7;
      if ( v7 >= 0 )
      {
        v8 = 0;
      }
      else
      {
        sub_1800183EC((__int64)L"RoamingTimestampFixer::FixStructuredRoamingTimestamps", v7);
        sub_180013598(
          (int)retaddr,
          111,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
          v8);
      }
      v11 = **(_QWORD **)(a1 + 24);
      v12[0] = &v11;
      v12[1] = v14;
      v9 = sub_180154B14(v12);
      v4 = v9;
      if ( v9 >= 0 )
      {
        v4 = 0;
      }
      else
      {
        sub_1800183EC((__int64)L"RoamingTimestampFixer::FixUnstructuredRoamingTimestamps", v9);
        sub_180013598(
          (int)retaddr,
          81,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
          v4);
      }
      if ( ++v6 >= 2 )
        break;
      if ( v8 >= 0 )
      {
        if ( v4 >= 0 )
          return 0LL;
        v10 = v4;
      }
      else
      {
        v10 = v8;
      }
      sub_180015C60(
        (int)retaddr,
        139,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
        v10);
    }
    if ( v8 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        142,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
        v8,
        "FixStructuredRoamingTimestamps");
      return (unsigned int)v8;
    }
    if ( v4 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        143,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
        v4,
        "FixUnstructuredRoamingTimestamps");
      return (unsigned int)v4;
    }
    return 0LL;
  }
  else
  {
    v4 = -2147022995;
    sub_180015A00(
      (int)retaddr,
      124,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      -2147022995,
      "IsValidRange");
    return (unsigned int)v4;
  }
}
