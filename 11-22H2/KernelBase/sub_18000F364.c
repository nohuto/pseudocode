/*
 * XREFs of sub_18000F364 @ 0x18000F364
 * Callers:
 *     sub_18000E32C @ 0x18000E32C (sub_18000E32C.c)
 *     sub_18000F160 @ 0x18000F160 (sub_18000F160.c)
 *     sub_18001C324 @ 0x18001C324 (sub_18001C324.c)
 *     sub_18002B174 @ 0x18002B174 (sub_18002B174.c)
 *     GetPackageVolumeSisPath @ 0x180061AD0 (GetPackageVolumeSisPath.c)
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 *     sub_1800A9F74 @ 0x1800A9F74 (sub_1800A9F74.c)
 *     AddExtensionProgId @ 0x1800AA820 (AddExtensionProgId.c)
 * Callees:
 *     sub_18000F47C @ 0x18000F47C (sub_18000F47C.c)
 *     sub_18000F6BC @ 0x18000F6BC (sub_18000F6BC.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180027FE4 @ 0x180027FE4 (sub_180027FE4.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 */

__int64 __fastcall sub_18000F364(__int64 a1, __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  int v7; // eax
  PVOID v8; // rbx
  unsigned int v9; // edi
  int v10; // edi
  int v11; // eax
  int v12; // eax
  unsigned __int64 v13; // rdi
  int v14; // eax
  unsigned int v15; // ebx
  PVOID P; // [rsp+20h] [rbp-40h] BYREF
  PVOID v18[2]; // [rsp+28h] [rbp-38h] BYREF
  int v19; // [rsp+38h] [rbp-28h]
  _QWORD v20[4]; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  P = 0LL;
  v7 = sub_18000F6BC(a1, &P);
  v8 = P;
  v9 = v7;
  if ( v7 < 0 )
  {
    sub_180013598(retaddr, 352LL, "onecore\\base\\appmodel\\common\\stateseparation.cpp", (unsigned int)v7);
    goto LABEL_17;
  }
  v19 = 0;
  v10 = 0;
  *(_OWORD *)v18 = 0LL;
  if ( P )
  {
    P = 0LL;
    v11 = sub_180027FE4(v8, 1073741822LL, &P);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v10 = (int)P;
      goto LABEL_5;
    }
    sub_180015C60(retaddr, 304LL, "onecore\\base\\appmodel\\common\\widestring.cpp", (unsigned int)v11);
    sub_180013598(retaddr, 354LL, "onecore\\base\\appmodel\\common\\stateseparation.cpp", v9);
    sub_180088AD4(v18);
LABEL_17:
    AppXFreeMemory_0(v8);
    return v9;
  }
LABEL_5:
  if ( v18[1] )
    AppXFreeMemory_0(v18[1]);
  v12 = v10 + 1;
  LODWORD(v18[0]) = v10;
  v13 = 0LL;
  v18[1] = v8;
  v19 = v12;
  if ( a2 )
  {
    while ( 1 )
    {
      if ( v13 >= a3 || !*(_QWORD *)(a2 + 8 * v13) )
      {
        v8 = v18[1];
        goto LABEL_13;
      }
      v20[1] = v18;
      v20[0] = off_180284F80;
      v20[2] = v18;
      v14 = sub_18000F47C(v20);
      v15 = v14;
      if ( v14 < 0 )
        break;
      ++v13;
    }
    sub_180013598(retaddr, 359LL, "onecore\\base\\appmodel\\common\\stateseparation.cpp", (unsigned int)v14);
    sub_180088AD4(v18);
  }
  else
  {
LABEL_13:
    v18[1] = 0LL;
    LODWORD(v18[0]) = 0;
    v19 = 0;
    *a4 = v8;
    v15 = 0;
  }
  AppXFreeMemory_0(0LL);
  return v15;
}
