/*
 * XREFs of GetPackageFamilyNameFromProgId @ 0x18015D640
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     PackageFamilyNameFromId_0 @ 0x18001F530 (PackageFamilyNameFromId_0.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     sub_1800266CC @ 0x1800266CC (sub_1800266CC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_1801584AC @ 0x1801584AC (sub_1801584AC.c)
 *     sub_180159F64 @ 0x180159F64 (sub_180159F64.c)
 *     sub_18015A528 @ 0x18015A528 (sub_18015A528.c)
 */

__int64 __fastcall GetPackageFamilyNameFromProgId(_WORD *a1, UINT32 *a2, WCHAR *a3)
{
  int v6; // ebx
  int v7; // edx
  __int64 *v8; // rcx
  __int64 v9; // rcx
  int v10; // edx
  int v11; // edx
  __int64 v12; // rdx
  bool v13; // sf
  __int64 v15; // [rsp+20h] [rbp-E0h] BYREF
  __int64 **v16; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h]
  char v19; // [rsp+40h] [rbp-C0h]
  unsigned int v20; // [rsp+48h] [rbp-B8h] BYREF
  LPCWCH lpString1[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h]
  __int128 v23; // [rsp+68h] [rbp-98h]
  __int64 v24; // [rsp+78h] [rbp-88h]
  __int64 v25; // [rsp+80h] [rbp-80h]
  __int64 v26; // [rsp+88h] [rbp-78h]
  __int128 v27; // [rsp+90h] [rbp-70h]
  int v28; // [rsp+A0h] [rbp-60h]
  PACKAGE_ID packageId[5]; // [rsp+B0h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+1D8h] [rbp+D8h]

  if ( !a1 )
  {
    v6 = -2147467261;
    v7 = 834;
LABEL_34:
    sub_180013598((int)retaddr, v7, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v6);
    return (unsigned int)v6;
  }
  if ( !*a1 )
  {
    v7 = 835;
LABEL_33:
    v6 = -2147024809;
    goto LABEL_34;
  }
  if ( !a2 || !*a2 )
  {
    v7 = 836;
    goto LABEL_33;
  }
  if ( !a3 )
  {
    v7 = 837;
    goto LABEL_33;
  }
  v15 = 0LL;
  v16 = (__int64 **)&v15;
  v17 = 0LL;
  LOBYTE(v18) = 1;
  v6 = SRCacheManager_Open(0LL, &v17);
  if ( (_BYTE)v18 )
  {
    v8 = *v16;
    *v16 = v17;
    if ( v8 )
      SRCacheManager_Close(v8);
  }
  if ( v6 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      165,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      v6);
    sub_180013598((int)retaddr, 841, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v6);
    goto LABEL_14;
  }
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 1;
  v6 = sub_180159F64((__int64)&v15, (__int64)a1, &v16);
  if ( v6 >= 0 )
  {
    if ( !v18 )
    {
      v6 = -2147023728;
      v10 = 846;
      goto LABEL_18;
    }
    v22 = 0LL;
    *(_OWORD *)lpString1 = 0LL;
    v27 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v28 = 0;
    v23 = 0LL;
    v6 = sub_18015A528((__int64)&v15, **v16, (__int64)lpString1);
    if ( v6 >= 0 )
    {
      memset(packageId, 0, sizeof(packageId));
      v20 = 240;
      v6 = sub_18001FC10((WCHAR *)lpString1[1], v12, &v20, (__int64)packageId);
      if ( !v6 )
        v6 = PackageFamilyNameFromId_0(packageId, a2, a3);
      v13 = v6 < 0;
      if ( v6 > 0 )
      {
        v6 = (unsigned __int16)v6 | 0x80070000;
        v13 = v6 < 0;
      }
      if ( !v13 )
        goto LABEL_25;
      v11 = 852;
    }
    else
    {
      v11 = 850;
    }
    sub_180013598((int)retaddr, v11, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v6);
LABEL_25:
    sub_1800266CC(lpString1);
    goto LABEL_19;
  }
  v10 = 844;
LABEL_18:
  sub_180013598((int)retaddr, v10, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v6);
LABEL_19:
  sub_1801584AC((__int64)&v16);
LABEL_14:
  v9 = v15;
  v15 = 0LL;
  if ( v9 )
    SRCacheManager_Close(v9);
  return (unsigned int)v6;
}
