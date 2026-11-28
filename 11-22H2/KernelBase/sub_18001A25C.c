/*
 * XREFs of sub_18001A25C @ 0x18001A25C
 * Callers:
 *     sub_180018A50 @ 0x180018A50 (sub_180018A50.c)
 *     sub_180019C4C @ 0x180019C4C (sub_180019C4C.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180018C58 @ 0x180018C58 (sub_180018C58.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     sub_18001A378 @ 0x18001A378 (sub_18001A378.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     sub_1801528AC @ 0x1801528AC (sub_1801528AC.c)
 */

__int64 __fastcall sub_18001A25C(__int64 a1, HKEY hKey, PCWSTR SourceString, unsigned int a4, int a5)
{
  unsigned int v8; // ebx
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  signed int v13; // edi
  int Key; // eax
  int v16; // ebp
  unsigned int v17; // edx
  int v18; // eax
  int v19; // eax
  __int64 v20; // [rsp+30h] [rbp-48h]
  __int64 v21; // [rsp+38h] [rbp-40h]
  _DWORD v22[4]; // [rsp+50h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v8 = 0;
  v22[0] = 0;
  v10 = sub_18001A378(a4, SourceString, v22);
  v11 = v10;
  if ( v10 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      197,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      v10,
      "ValidateContainerPathAndGetDepth %ws depth %u disposition %u",
      SourceString,
      a4,
      a5);
    return v11;
  }
  if ( !SourceString || !*SourceString )
  {
    *(_QWORD *)a1 = hKey;
    *(_DWORD *)(a1 + 8) = a4;
    return 0LL;
  }
  v12 = RegOpenKeyExInternalW(hKey, SourceString, a1, 0LL);
  v13 = v12;
  if ( v12 > 0 )
    v13 = (unsigned __int16)v12 | 0x80070000;
  if ( v13 >= 0 )
  {
LABEL_7:
    *(_DWORD *)(a1 + 8) = v22[0];
    return 0LL;
  }
  if ( a5 != 2 )
  {
    Key = RegCreateKeyExInternalW(hKey, SourceString, 0LL, 0LL, 0, 983103, 0LL, a1, 0LL, 0LL);
    v13 = Key;
    if ( Key > 0 )
      v13 = (unsigned __int16)Key | 0x80070000;
    if ( v13 >= 0 )
    {
      *(_BYTE *)(a1 + 12) = 1;
      goto LABEL_7;
    }
    sub_1801528AC(L"StateContainer::CreateContainerKey", (unsigned int)v13);
    LODWORD(v21) = a5;
    LODWORD(v20) = a4;
    sub_180019B30(
      (int)retaddr,
      240,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      v13,
      "RegCreateKeyExW %ws depth %u disposition %u",
      SourceString,
      v20,
      v21);
    v16 = 242;
    sub_180015C60((int)retaddr, 242, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp", v13);
    v17 = -2147009091;
    goto LABEL_20;
  }
  if ( v13 != -2147024894 )
  {
    sub_1801528AC(L"StateContainer::CreateContainerKey", (unsigned int)v13);
    sub_180019B30(
      (int)retaddr,
      221,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      v13,
      "RegOpenKeyExW %ws depth %u disposition %u",
      SourceString,
      a4,
      2);
    v16 = 222;
    sub_180015C60((int)retaddr, 222, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp", v13);
    v17 = -2147009092;
LABEL_20:
    v18 = sub_180018C58(v13, v17);
    v11 = v18;
    if ( v18 < 0 )
      sub_180013598(
        (int)retaddr,
        v16,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        v18);
    return v11;
  }
  v19 = sub_180018C58(-2147024894, 0x80073DBC);
  if ( v19 < 0 )
    return (unsigned int)v19;
  return v8;
}
