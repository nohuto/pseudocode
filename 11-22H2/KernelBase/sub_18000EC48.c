/*
 * XREFs of sub_18000EC48 @ 0x18000EC48
 * Callers:
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 *     AppXGetPackageSid @ 0x18000E4F0 (AppXGetPackageSid.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     sub_18000F0FC @ 0x18000F0FC (sub_18000F0FC.c)
 *     sub_18000F7F8 @ 0x18000F7F8 (sub_18000F7F8.c)
 *     sub_18000F830 @ 0x18000F830 (sub_18000F830.c)
 *     sub_18000F8D0 @ 0x18000F8D0 (sub_18000F8D0.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18002B544 @ 0x18002B544 (sub_18002B544.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_18000EC48(__int64 a1, _DWORD *a2, _DWORD *a3, _QWORD *a4, _DWORD *a5, _QWORD *a6, _DWORD *a7)
{
  unsigned int v7; // r15d
  BYTE *v8; // rsi
  unsigned int v9; // r13d
  int v10; // eax
  signed int v11; // ebx
  __int64 v12; // rdi
  int v13; // r14d
  LPBYTE v14; // r12
  int v15; // eax
  LSTATUS Value; // eax
  unsigned int v17; // ecx
  bool v18; // zf
  unsigned int v19; // r14d
  unsigned int v20; // edi
  LSTATUS v21; // eax
  bool v22; // sf
  int v23; // eax
  int v24; // eax
  signed int v25; // eax
  ULONG v26; // ebx
  void *v27; // rdi
  int v28; // ecx
  int v29; // eax
  _DWORD *v30; // rcx
  _DWORD *v31; // rax
  _DWORD *v32; // rcx
  __int64 v34; // rdx
  __int64 v35; // r9
  BYTE *v36; // rcx
  int v37; // eax
  void *v38; // rcx
  int v39; // [rsp+30h] [rbp-50h] BYREF
  int v40; // [rsp+34h] [rbp-4Ch] BYREF
  HKEY hKey; // [rsp+38h] [rbp-48h] BYREF
  void *v42; // [rsp+40h] [rbp-40h] BYREF
  LPBYTE lpData[2]; // [rsp+48h] [rbp-38h] BYREF
  int i; // [rsp+58h] [rbp-28h]
  size_t Size; // [rsp+60h] [rbp-20h] BYREF
  BYTE *v46; // [rsp+68h] [rbp-18h]
  unsigned int v47; // [rsp+70h] [rbp-10h]
  void *retaddr; // [rsp+B8h] [rbp+38h]
  void *cbData; // [rsp+C8h] [rbp+48h] BYREF
  _DWORD *v50; // [rsp+D0h] [rbp+50h]
  _QWORD *v51; // [rsp+D8h] [rbp+58h]

  v51 = a4;
  v50 = a3;
  v7 = 0;
  v8 = 0LL;
  hKey = 0LL;
  v9 = 0;
  v42 = 0LL;
  v46 = 0LL;
  LODWORD(Size) = 0;
  v47 = 0;
  if ( !*a2 )
  {
    v11 = -2147024809;
    goto LABEL_75;
  }
  v10 = sub_18000F0FC(a1, a2, &hKey, &v39);
  v11 = v10;
  if ( v10 < 0 )
  {
    sub_180015C60(
      retaddr,
      851LL,
      "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (unsigned int)v10);
    goto LABEL_75;
  }
  LODWORD(v12) = (_DWORD)cbData;
  *(_OWORD *)lpData = 0LL;
  v13 = 0;
  for ( i = 0; ; v13 = i )
  {
    v14 = lpData[1];
    if ( lpData[1] )
    {
      v15 = 0;
      if ( v13 )
        v15 = v13 - 1;
      v7 = v15 + 1;
    }
    LODWORD(cbData) = 2 * v7;
    Value = RegQueryValueExW(hKey, L"PackageRootFolder", 0LL, 0LL, lpData[1], (LPDWORD)&cbData);
    v11 = Value;
    if ( Value && Value != 234 )
    {
      if ( Value <= 0 )
        goto LABEL_39;
      v11 = (unsigned __int16)Value;
      goto LABEL_68;
    }
    if ( ((unsigned __int8)cbData & 1) != 0 )
    {
      v11 = -2147024883;
      goto LABEL_24;
    }
    v17 = (unsigned int)cbData >> 1;
    if ( (unsigned int)cbData >> 1 )
    {
      if ( !Value && v14 )
      {
        v12 = v17 - 1;
        if ( !*(_WORD *)&v14[2 * v12] )
          goto LABEL_38;
        if ( v17 + 1 <= v7 )
        {
          *(_WORD *)&v14[2 * v17] = 0;
          LODWORD(v12) = v17;
LABEL_38:
          v18 = v11 == 0;
          goto LABEL_15;
        }
        ++v17;
        v11 = 234;
      }
      else
      {
        --v17;
      }
    }
    LODWORD(v12) = v17;
    v18 = v11 == 0;
    if ( v11 > 0 )
    {
      v11 = (unsigned __int16)v11;
LABEL_68:
      v11 |= 0x80070000;
      goto LABEL_38;
    }
LABEL_15:
    if ( v18 && (unsigned int)v12 <= v7 )
      break;
LABEL_39:
    if ( v11 != -2147024662 && (v11 || (unsigned int)v12 <= v7) )
      goto LABEL_24;
    if ( (unsigned int)v12 > 0x7FFF )
    {
      v34 = 659LL;
LABEL_71:
      v11 = -2147016669;
      v35 = 2147950627LL;
LABEL_73:
      sub_180013598(retaddr, v34, "onecore\\base\\appmodel\\common\\registrykey.cpp", v35);
LABEL_74:
      sub_180015C60(
        retaddr,
        855LL,
        "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (unsigned int)v11);
      sub_180088AD4(lpData);
LABEL_75:
      v36 = 0LL;
LABEL_88:
      AppXFreeMemory_0(v36);
LABEL_89:
      v38 = 0LL;
LABEL_90:
      AppXFreeMemory_0(v38);
      sub_180085744(&hKey);
      return (unsigned int)v11;
    }
    v24 = sub_18002B544(lpData, (unsigned int)v12);
    v7 = 0;
    v11 = v24;
    if ( v24 < 0 )
    {
      v35 = (unsigned int)v24;
      v34 = 660LL;
      goto LABEL_73;
    }
  }
  if ( (unsigned int)v12 > 0x7FFF )
  {
    v34 = 653LL;
    goto LABEL_71;
  }
  if ( v13 )
    v19 = v13 - 1;
  else
    v19 = 0;
  if ( (unsigned int)v12 > v19 )
  {
    v37 = sub_18002B544(lpData, (unsigned int)v12);
    v11 = v37;
    if ( v37 < 0 )
    {
      sub_180015C60(retaddr, 464LL, "onecore\\base\\appmodel\\common\\widestring.cpp", (unsigned int)v37);
      v14 = lpData[1];
      goto LABEL_24;
    }
    v14 = lpData[1];
  }
  LODWORD(lpData[0]) = v12;
  if ( (_DWORD)v12 )
    *(_WORD *)&v14[2 * (unsigned int)v12] = 0;
  v11 = 0;
LABEL_24:
  if ( v11 < 0 )
    goto LABEL_74;
  v20 = (unsigned int)cbData;
  while ( 2 )
  {
    LODWORD(cbData) = v9;
    v21 = RegQueryValueExW(hKey, L"PackageSid", 0LL, 0LL, v8, (LPDWORD)&cbData);
    v11 = v21;
    if ( v21 > 0 )
      v11 = (unsigned __int16)v21 | 0x80070000;
    if ( ((v11 + 0x80000000) & 0x80000000) == 0 && v11 != -2147024662 )
    {
LABEL_32:
      v22 = v11 < 0;
      if ( v11 )
        goto LABEL_48;
      if ( v20 <= v9 )
        goto LABEL_47;
      goto LABEL_34;
    }
    v20 = (unsigned int)cbData;
    if ( v11 || (unsigned int)cbData > v9 )
    {
      if ( v11 != -2147024662 )
        goto LABEL_32;
LABEL_34:
      if ( v20 > 0x44 )
        goto LABEL_86;
      v23 = sub_18000F830(&Size, v20);
      v11 = v23;
      if ( v23 < 0 )
      {
        sub_180013598(retaddr, 838LL, "onecore\\base\\appmodel\\common\\registrykey.cpp", (unsigned int)v23);
        v8 = v46;
        goto LABEL_87;
      }
      v9 = v47;
      v8 = v46;
      continue;
    }
    break;
  }
  if ( (unsigned int)cbData > 0x44 )
  {
LABEL_86:
    v11 = -2147016669;
    goto LABEL_87;
  }
  v25 = sub_18000F7F8(&Size);
  v8 = v46;
  v11 = v25;
LABEL_47:
  v22 = v11 < 0;
LABEL_48:
  if ( v22 )
  {
LABEL_87:
    sub_180015C60(
      retaddr,
      858LL,
      "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (unsigned int)v11);
    sub_180088AD4(lpData);
    v36 = v8;
    goto LABEL_88;
  }
  v26 = Size;
  if ( (unsigned int)Size < 0xC || v26 < RtlLengthSid(v8) || !RtlValidSid(v8) )
  {
    sub_180088AD4(lpData);
    AppXFreeMemory_0(v8);
    v11 = -2147023559;
    goto LABEL_89;
  }
  cbData = 0LL;
  sub_18000EB5C(v26, &cbData);
  v27 = cbData;
  if ( !cbData )
  {
    AppXFreeMemory_0(0LL);
    sub_180088AD4(lpData);
    AppXFreeMemory_0(v8);
    v11 = -2147024882;
    goto LABEL_89;
  }
  memcpy(cbData, v8, v26);
  v29 = sub_18000F8D0(v28, (unsigned int)&hKey, v39, (unsigned int)&v40, (__int64)&v42, (__int64)&cbData);
  v11 = v29;
  if ( v29 < 0 )
  {
    sub_180015C60(
      retaddr,
      876LL,
      "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (unsigned int)v29);
    AppXFreeMemory_0(v27);
    sub_180088AD4(lpData);
    AppXFreeMemory_0(v8);
    v38 = v42;
    goto LABEL_90;
  }
  v30 = v50;
  *v50 = lpData[0];
  v31 = a7;
  *((_QWORD *)v30 + 1) = v14;
  *v31 = (_DWORD)cbData;
  v32 = a5;
  *v51 = v27;
  *v32 = v40;
  *a6 = v42;
  AppXFreeMemory_0(0LL);
  AppXFreeMemory_0(v8);
  AppXFreeMemory_0(0LL);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return 0LL;
}
