/*
 * XREFs of sub_18000E32C @ 0x18000E32C
 * Callers:
 *     GetExtensionProperty2 @ 0x180007CB0 (GetExtensionProperty2.c)
 *     GetExtensionProperty @ 0x18000B0D0 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x1800A7E80 (EnumerateExtensionNames.c)
 *     SetExtensionProperty @ 0x1800AA5C0 (SetExtensionProperty.c)
 *     GetExtensionApplicationUserModelId @ 0x18015DD60 (GetExtensionApplicationUserModelId.c)
 * Callees:
 *     sub_18000F364 @ 0x18000F364 (sub_18000F364.c)
 *     sub_18000F524 @ 0x18000F524 (sub_18000F524.c)
 *     sub_18000F780 @ 0x18000F780 (sub_18000F780.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 __fastcall sub_18000E32C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  _QWORD v12[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v13[4]; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  PVOID P; // [rsp+70h] [rbp+20h] BYREF

  P = 0LL;
  v12[1] = a1;
  v12[0] = L"Packages";
  v8 = ((__int64 (__fastcall *)(wchar_t **, _QWORD *, __int64, PVOID *))sub_18000F364)(off_1801B6200, v12, 2LL, &P);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 47LL;
    goto LABEL_17;
  }
  v13[0] = off_180284F80;
  v13[1] = a5;
  v13[2] = a5;
  v8 = sub_18000F524(v13, P);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 52LL;
    goto LABEL_17;
  }
  if ( a2 )
  {
    v8 = sub_18000F780(v13, 92LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v11 = 55LL;
      goto LABEL_17;
    }
    v8 = sub_18000F524(v13, a2);
    v9 = v8;
    if ( v8 < 0 )
    {
      v11 = 56LL;
      goto LABEL_17;
    }
    if ( a3 )
    {
      v8 = sub_18000F780(v13, 92LL);
      v9 = v8;
      if ( v8 < 0 )
      {
        v11 = 59LL;
        goto LABEL_17;
      }
      v8 = sub_18000F524(v13, a3);
      v9 = v8;
      if ( v8 < 0 )
      {
        v11 = 60LL;
        goto LABEL_17;
      }
      if ( a4 )
      {
        v8 = sub_18000F780(v13, 92LL);
        v9 = v8;
        if ( v8 < 0 )
        {
          v11 = 63LL;
        }
        else
        {
          v8 = sub_18000F524(v13, a4);
          v9 = v8;
          if ( v8 >= 0 )
            goto LABEL_12;
          v11 = 64LL;
        }
LABEL_17:
        sub_180013598(retaddr, v11, "onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", (unsigned int)v8);
        goto LABEL_13;
      }
    }
  }
LABEL_12:
  v9 = 0;
LABEL_13:
  AppXFreeMemory_0(P);
  return v9;
}
