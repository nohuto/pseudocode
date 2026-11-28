/*
 * XREFs of sub_1800262A0 @ 0x1800262A0
 * Callers:
 *     sub_180025970 @ 0x180025970 (sub_180025970.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800265E4 @ 0x1800265E4 (sub_1800265E4.c)
 *     sub_18007941C @ 0x18007941C (sub_18007941C.c)
 */

__int64 __fastcall sub_1800262A0(_QWORD *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  int v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int Field_UInt64; // eax
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // edx
  __int64 *v18; // [rsp+20h] [rbp-20h]
  __int64 *v19; // [rsp+20h] [rbp-20h]
  __int64 *v20; // [rsp+20h] [rbp-20h]
  __int64 *v21; // [rsp+20h] [rbp-20h]
  __int64 v22; // [rsp+28h] [rbp-18h] BYREF
  char v23; // [rsp+30h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]

  if ( a3 && (a3 & 1) == 0 )
    goto LABEL_8;
  v22 = 0LL;
  v18 = a2 + 1;
  v23 = 1;
  v8 = sub_1800265E4(a1, L"PackageFullName", &v22);
  if ( v23 )
  {
    v9 = *v18;
    *v18 = v22;
    if ( v9 )
      SRCache_Free(v9);
  }
  if ( v8 < 0 )
  {
    v17 = 1959;
LABEL_55:
    sub_180013598(
      (int)retaddr,
      v17,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      v8);
    return (unsigned int)v8;
  }
  if ( a3 )
  {
LABEL_8:
    if ( (a3 & 2) == 0 )
      goto LABEL_9;
  }
  v8 = sub_18007941C(a1, L"PackageFamily", a2 + 2);
  if ( v8 < 0 )
  {
    v17 = 1963;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_9:
    if ( (a3 & 4) == 0 )
      goto LABEL_12;
  }
  v8 = sub_18007941C(a1, L"PackageType", a2 + 3);
  if ( v8 < 0 )
  {
    v17 = 1967;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_12:
    if ( (a3 & 8) == 0 )
      goto LABEL_15;
  }
  v8 = sub_18007941C(a1, L"Flags", (char *)a2 + 28);
  if ( v8 < 0 )
  {
    v17 = 1971;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_15:
    if ( (a3 & 0x10) == 0 )
      goto LABEL_18;
  }
  v8 = sub_18007941C(a1, L"Flags2", a2 + 4);
  if ( v8 < 0 )
  {
    v17 = 1975;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_18:
    if ( (a3 & 0x20) == 0 )
      goto LABEL_21;
  }
  v8 = sub_18007941C(a1, L"PackageOrigin", (char *)a2 + 36);
  if ( v8 < 0 )
  {
    v17 = 1979;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_21:
    if ( (a3 & 0x40) == 0 )
      goto LABEL_22;
  }
  v8 = sub_18007941C(a1, L"Volume", a2 + 5);
  if ( v8 < 0 )
  {
    v17 = 1983;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_22:
    if ( (a3 & 0x80u) == 0LL )
      goto LABEL_23;
  }
  Field_UInt64 = SRCacheContext_GetField_UInt64(*a1, L"OSMaxVersionTested", a2 + 6);
  v8 = Field_UInt64;
  if ( Field_UInt64 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      560,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      Field_UInt64);
    v17 = 1987;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_23:
    if ( (a3 & 0x100) == 0 )
      goto LABEL_29;
  }
  v22 = 0LL;
  v19 = a2 + 7;
  v23 = 1;
  v8 = sub_1800265E4(a1, L"InstalledLocation", &v22);
  if ( v23 )
  {
    v10 = *v19;
    *v19 = v22;
    if ( v10 )
      SRCache_Free(v10);
  }
  if ( v8 < 0 )
  {
    v17 = 1991;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_29:
    if ( (a3 & 0x200) == 0 )
      goto LABEL_35;
  }
  v22 = 0LL;
  v20 = a2 + 8;
  v23 = 1;
  v8 = sub_1800265E4(a1, L"MutableLink", &v22);
  if ( v23 )
  {
    v11 = *v20;
    *v20 = v22;
    if ( v11 )
      SRCache_Free(v11);
  }
  if ( v8 < 0 )
  {
    v17 = 1995;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_35:
    if ( (a3 & 0x400) == 0 )
      goto LABEL_36;
  }
  v22 = 0LL;
  v21 = a2 + 9;
  v23 = 1;
  v8 = sub_1800265E4(a1, L"MutableLocation", &v22);
  if ( v23 )
  {
    v14 = *v21;
    *v21 = v22;
    if ( v14 )
      SRCache_Free(v14);
  }
  if ( v8 < 0 )
  {
    v17 = 1999;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_36:
    if ( (a3 & 0x800) == 0 )
    {
LABEL_37:
      *a2 = a4;
      return 0LL;
    }
  }
  v15 = sub_18007941C(a1, L"TargetDeviceFamilyName", a2 + 10);
  v16 = v15;
  if ( v15 >= 0 )
    goto LABEL_37;
  sub_180013598(
    (int)retaddr,
    2003,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
    v15);
  return v16;
}
