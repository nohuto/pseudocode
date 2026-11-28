/*
 * XREFs of sub_18001CEC8 @ 0x18001CEC8
 * Callers:
 *     sub_18001BFF8 @ 0x18001BFF8 (sub_18001BFF8.c)
 *     sub_18001CC94 @ 0x18001CC94 (sub_18001CC94.c)
 *     sub_18006F484 @ 0x18006F484 (sub_18006F484.c)
 *     sub_180080754 @ 0x180080754 (sub_180080754.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18001CC14 @ 0x18001CC14 (sub_18001CC14.c)
 *     sub_18001CC94 @ 0x18001CC94 (sub_18001CC94.c)
 *     sub_18001D3E0 @ 0x18001D3E0 (sub_18001D3E0.c)
 *     sub_18001D450 @ 0x18001D450 (sub_18001D450.c)
 *     sub_180026850 @ 0x180026850 (sub_180026850.c)
 *     PathCchCombineEx @ 0x1800286D0 (PathCchCombineEx.c)
 *     sub_18002B544 @ 0x18002B544 (sub_18002B544.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 *     sub_180138884 @ 0x180138884 (sub_180138884.c)
 */

__int64 __fastcall sub_18001CEC8(__int64 a1, const WCHAR *a2, __int64 a3)
{
  __int64 v5; // r8
  int v6; // r9d
  int v7; // eax
  int v8; // edi
  __int64 v9; // rax
  int v10; // eax
  WCHAR *v11; // r14
  HRESULT v12; // eax
  int v13; // eax
  SIZE_T v14; // r15
  int v15; // r13d
  WCHAR *v16; // rsi
  unsigned int v17; // r12d
  LSTATUS v18; // eax
  DWORD v19; // ecx
  unsigned int v20; // r13d
  NTSTATUS v21; // eax
  int v22; // eax
  int v23; // eax
  PWSTR v24; // rdi
  NTSTATUS v25; // eax
  int v26; // eax
  unsigned int v27; // r15d
  WCHAR *v28; // rcx
  int v30; // eax
  int v31; // eax
  unsigned int v32; // esi
  int v33; // eax
  __int64 v34; // rdx
  int v35; // eax
  PWSTR v36; // rdi
  SIZE_T v37; // r14
  NTSTATUS v38; // eax
  int v39; // eax
  unsigned int v40; // esi
  int v41; // eax
  PWSTR v42; // rsi
  NTSTATUS v43; // eax
  int v44; // eax
  unsigned int v45; // r14d
  int v46; // edx
  PWSTR v47; // rcx
  HKEY v48; // rcx
  bool v49; // cc
  int v50; // eax
  int v51; // r9d
  int v52; // edx
  int v53; // eax
  int v54; // edi
  ULONG_PTR ReturnLength; // [rsp+30h] [rbp-30h] BYREF
  ULONG_PTR v56; // [rsp+38h] [rbp-28h] BYREF
  PWSTR pszPathOut[2]; // [rsp+40h] [rbp-20h] BYREF
  int i; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+38h]
  DWORD cbData; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v61; // [rsp+B0h] [rbp+50h]
  HKEY hKey; // [rsp+B8h] [rbp+58h] BYREF

  v61 = a3;
  sub_18001D450(a3);
  if ( v6 == 5 )
  {
    *(_OWORD *)pszPathOut = 0LL;
    i = 0;
    v9 = -1LL;
    do
      ++v9;
    while ( a2[v9] );
    v8 = sub_18001D3E0(pszPathOut, (unsigned int)(v9 + 57));
    if ( v8 < 0 )
    {
      v46 = 120;
      goto LABEL_82;
    }
    if ( i )
      v10 = i - 1;
    else
      v10 = 0;
    v11 = pszPathOut[1];
    v12 = PathCchCombineEx(
            pszPathOut[1],
            (unsigned int)(v10 + 1),
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
            a2,
            0);
    v8 = v12;
    if ( v12 < 0 )
    {
      sub_180013598((int)retaddr, 125, (int)"onecore\\base\\appmodel\\common\\userprofile.cpp", v12);
      goto LABEL_88;
    }
    hKey = 0LL;
    v13 = sub_18001CC14(&hKey, HKEY_LOCAL_MACHINE, v11);
    v8 = v13;
    if ( v13 < 0 )
    {
      sub_180013598((int)retaddr, 128, (int)"onecore\\base\\appmodel\\common\\userprofile.cpp", v13);
LABEL_91:
      v48 = hKey;
      v49 = (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
      goto LABEL_93;
    }
    v14 = cbData;
    *(_OWORD *)pszPathOut = 0LL;
    v15 = 0;
    for ( i = 0; ; v15 = i )
    {
      v16 = pszPathOut[1];
      if ( pszPathOut[1] )
      {
        v30 = 0;
        if ( v15 )
          v30 = v15 - 1;
        v17 = v30 + 1;
      }
      else
      {
        v17 = 0;
      }
      cbData = 2 * v17;
      v18 = RegQueryValueExW(hKey, L"ProfileImagePath", 0LL, 0LL, (LPBYTE)pszPathOut[1], &cbData);
      v8 = v18;
      if ( v18 && v18 != 234 )
      {
        if ( v18 <= 0 )
          goto LABEL_52;
        v8 = (unsigned __int16)v18;
        goto LABEL_102;
      }
      if ( (cbData & 1) != 0 )
      {
        v8 = -2147024883;
        goto LABEL_110;
      }
      v19 = cbData >> 1;
      if ( !(cbData >> 1) )
        goto LABEL_21;
      if ( v18 || !v16 )
        break;
      v14 = v19 - 1;
      if ( v16[v14] )
      {
        v14 = v19 + 1;
        if ( (unsigned int)v14 > v17 )
        {
          LOWORD(v8) = 234;
LABEL_101:
          v8 = (unsigned __int16)v8;
LABEL_102:
          v8 |= 0x80070000;
          goto LABEL_22;
        }
        v16[v19] = 0;
        v14 = v19;
      }
LABEL_22:
      if ( !v8 && (unsigned int)v14 <= v17 )
      {
        if ( v15 )
          v20 = v15 - 1;
        else
          v20 = 0;
        if ( (unsigned int)v14 <= v20 )
          goto LABEL_27;
        v50 = sub_18002B544(pszPathOut, (unsigned int)v14);
        v8 = v50;
        if ( v50 < 0 )
        {
          sub_180015C60((int)retaddr, 464, (int)"onecore\\base\\appmodel\\common\\widestring.cpp", v50);
          v16 = pszPathOut[1];
LABEL_110:
          v14 = LODWORD(pszPathOut[0]);
          goto LABEL_30;
        }
        v16 = pszPathOut[1];
LABEL_27:
        if ( (_DWORD)v14 )
          v16[v14] = 0;
        v8 = 0;
LABEL_30:
        if ( v8 < 0 )
          goto LABEL_108;
        v21 = RtlExpandEnvironmentStrings(0LL, v16, v14, 0LL, 0LL, &ReturnLength);
        if ( v21 != -1073741789 && v21 < 0 )
        {
          v8 = sub_1800FD3C0(retaddr, 142LL, "onecore\\base\\appmodel\\common\\userprofile.cpp", (unsigned int)v21);
          goto LABEL_111;
        }
        i = 0;
        *(_OWORD *)pszPathOut = 0LL;
        v22 = sub_18001D3E0(pszPathOut, (unsigned int)(ReturnLength - 1));
        v8 = v22;
        if ( v22 >= 0 )
        {
          if ( i )
            v23 = i - 1;
          else
            v23 = 0;
          v24 = pszPathOut[1];
          v25 = RtlExpandEnvironmentStrings(0LL, v16, v14, pszPathOut[1], (unsigned int)(v23 + 1), &v56);
          if ( v25 < 0 )
          {
            v27 = sub_1800FD3C0(retaddr, 155LL, "onecore\\base\\appmodel\\common\\userprofile.cpp", (unsigned int)v25);
          }
          else
          {
            v26 = sub_180026850(v61, v24);
            v27 = v26;
            if ( v26 >= 0 )
            {
              if ( v24 )
                AppXFreeMemory_0(v24);
              if ( v16 )
                AppXFreeMemory_0(v16);
              if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(hKey);
              if ( v11 )
              {
                v28 = v11;
                goto LABEL_45;
              }
              return 0LL;
            }
            sub_180013598((int)retaddr, 157, (int)"onecore\\base\\appmodel\\common\\userprofile.cpp", v26);
          }
          if ( v24 )
            AppXFreeMemory_0(v24);
          if ( v16 )
            AppXFreeMemory_0(v16);
          if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(hKey);
          if ( v11 )
            AppXFreeMemory_0(v11);
          return v27;
        }
        sub_180013598((int)retaddr, 146, (int)"onecore\\base\\appmodel\\common\\userprofile.cpp", v22);
        if ( pszPathOut[1] )
          AppXFreeMemory_0(pszPathOut[1]);
        if ( v16 )
          AppXFreeMemory_0(v16);
        v48 = hKey;
        v49 = (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_93:
        if ( v49 )
          RegCloseKey(v48);
LABEL_88:
        if ( v11 )
        {
          v47 = v11;
LABEL_83:
          AppXFreeMemory_0(v47);
        }
        return (unsigned int)v8;
      }
LABEL_52:
      if ( v8 != -2147024662 && (v8 || (unsigned int)v14 <= v17) )
        goto LABEL_110;
      v31 = sub_18002B544(pszPathOut, (unsigned int)v14);
      v8 = v31;
      if ( v31 < 0 )
      {
        sub_180013598((int)retaddr, 660, (int)"onecore\\base\\appmodel\\common\\registrykey.cpp", v31);
        v16 = pszPathOut[1];
LABEL_108:
        sub_180013598((int)retaddr, 130, (int)"onecore\\base\\appmodel\\common\\userprofile.cpp", v8);
LABEL_111:
        if ( v16 )
          AppXFreeMemory_0(v16);
        goto LABEL_91;
      }
    }
    --v19;
LABEL_21:
    v14 = v19;
    if ( v18 > 0 )
      goto LABEL_101;
    goto LABEL_22;
  }
  if ( v6 == 6 )
  {
    v7 = sub_18001CC94(a2, (__int64)L"Local AppData", v5);
    v8 = v7;
    if ( v7 >= 0 )
      return 0LL;
    sub_180013598((int)retaddr, 165, (int)"onecore\\base\\appmodel\\common\\userprofile.cpp", v7);
    return (unsigned int)v8;
  }
  if ( v6 != 4 )
    sub_180138884(retaddr, 202LL, "onecore\\base\\appmodel\\common\\userprofile.cpp");
  i = 0;
  *(_OWORD *)pszPathOut = 0LL;
  v32 = 13;
  v8 = sub_18001D3E0(pszPathOut, 13LL);
  if ( v8 < 0 )
  {
    v46 = 170;
LABEL_82:
    sub_180013598((int)retaddr, v46, (int)"onecore\\base\\appmodel\\common\\userprofile.cpp", v8);
    v47 = pszPathOut[1];
    if ( pszPathOut[1] )
      goto LABEL_83;
    return (unsigned int)v8;
  }
  v33 = i;
  if ( !i || (unsigned int)(i - 1) < 0xD || (unsigned int)(i - 1) > 0x20 )
  {
    LODWORD(v34) = 8;
    do
      v34 = (unsigned int)(2 * v34);
    while ( (unsigned int)v34 < 0xD );
    v35 = sub_18002B544(pszPathOut, v34);
    if ( v35 < 0 )
    {
      v51 = v35;
      v52 = 502;
LABEL_132:
      sub_180015C60((int)retaddr, v52, (int)"onecore\\base\\appmodel\\common\\widestring.cpp", v51);
      v36 = pszPathOut[1];
      v32 = (unsigned int)pszPathOut[0];
      goto LABEL_67;
    }
    v33 = i;
  }
  if ( !v33 || (unsigned int)(v33 - 1) < 0xD )
  {
    v53 = sub_18002B544(pszPathOut, 13LL);
    v54 = v53;
    if ( v53 < 0 )
    {
      sub_180015C60((int)retaddr, 464, (int)"onecore\\base\\appmodel\\common\\widestring.cpp", v53);
      v51 = v54;
      v52 = 505;
      goto LABEL_132;
    }
  }
  v36 = pszPathOut[1];
  pszPathOut[1][13] = 0;
  *(_OWORD *)v36 = xmmword_18029A060;
  *((_QWORD *)v36 + 2) = 0x41005400410044LL;
  v36[12] = 37;
LABEL_67:
  v37 = v32;
  v38 = RtlExpandEnvironmentStrings(0LL, v36, v32, 0LL, 0LL, (PSIZE_T)&hKey);
  if ( v38 != -1073741789 && v38 < 0 )
  {
    v40 = sub_1800FD3C0(retaddr, 183LL, "onecore\\base\\appmodel\\common\\userprofile.cpp", (unsigned int)v38);
LABEL_137:
    if ( v36 )
      AppXFreeMemory_0(v36);
    return v40;
  }
  i = 0;
  *(_OWORD *)pszPathOut = 0LL;
  v39 = sub_18001D3E0(pszPathOut, (unsigned int)((_DWORD)hKey - 1));
  v40 = v39;
  if ( v39 < 0 )
  {
    sub_180013598((int)retaddr, 187, (int)"onecore\\base\\appmodel\\common\\userprofile.cpp", v39);
    if ( pszPathOut[1] )
      AppXFreeMemory_0(pszPathOut[1]);
    goto LABEL_137;
  }
  if ( i )
    v41 = i - 1;
  else
    v41 = 0;
  v42 = pszPathOut[1];
  v43 = RtlExpandEnvironmentStrings(0LL, v36, v37, pszPathOut[1], (unsigned int)(v41 + 1), &v56);
  if ( v43 < 0 )
  {
    v45 = sub_1800FD3C0(retaddr, 196LL, "onecore\\base\\appmodel\\common\\userprofile.cpp", (unsigned int)v43);
  }
  else
  {
    v44 = sub_180026850(a3, v42);
    v45 = v44;
    if ( v44 >= 0 )
    {
      if ( v42 )
        AppXFreeMemory_0(v42);
      if ( v36 )
      {
        v28 = v36;
LABEL_45:
        AppXFreeMemory_0(v28);
      }
      return 0LL;
    }
    sub_180013598((int)retaddr, 198, (int)"onecore\\base\\appmodel\\common\\userprofile.cpp", v44);
  }
  if ( v42 )
    AppXFreeMemory_0(v42);
  if ( v36 )
    AppXFreeMemory_0(v36);
  return v45;
}
