/*
 * XREFs of sub_18005C278 @ 0x18005C278
 * Callers:
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 *     sub_18005BEA8 @ 0x18005BEA8 (sub_18005BEA8.c)
 *     UrlUnescapeW @ 0x18005C180 (UrlUnescapeW.c)
 *     UrlCompareA @ 0x180136080 (UrlCompareA.c)
 *     UrlCompareW @ 0x180136210 (UrlCompareW.c)
 * Callees:
 *     sub_18002343C @ 0x18002343C (sub_18002343C.c)
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 *     sub_1800592F8 @ 0x1800592F8 (sub_1800592F8.c)
 *     sub_180059344 @ 0x180059344 (sub_180059344.c)
 *     sub_18005C450 @ 0x18005C450 (sub_18005C450.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180135AF4 @ 0x180135AF4 (sub_180135AF4.c)
 *     sub_18014EBD4 @ 0x18014EBD4 (sub_18014EBD4.c)
 */

__int64 __fastcall sub_18005C278(LPWSTR lpWideCharStr, int a2)
{
  int v3; // esi
  LPWSTR v4; // rdi
  LPWSTR v5; // rbx
  WCHAR v6; // r8
  unsigned __int16 v8; // dx
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  char v11; // al
  char v12; // dl
  unsigned __int8 v13; // dl
  signed __int64 v14; // rdi
  CHAR *v15; // r10
  int v16; // r14d
  __int64 v17; // rdx
  unsigned __int16 v18; // ax
  char v19; // al
  __int64 v20; // r10
  char v21; // dl
  char v22; // dl
  __int64 v23; // rax
  _BYTE v24[16]; // [rsp+30h] [rbp-49h] BYREF
  CHAR MultiByteStr[72]; // [rsp+40h] [rbp-39h] BYREF
  CHAR *v26; // [rsp+88h] [rbp+Fh]
  unsigned int v27; // [rsp+90h] [rbp+17h]

  v3 = 0;
  v4 = lpWideCharStr;
  v5 = lpWideCharStr;
  while ( 1 )
  {
    v6 = *v4;
    if ( !*v4 )
      goto LABEL_9;
    if ( (v6 == 63 || v6 == 35) && (a2 & 0x2000000) != 0 )
    {
      v14 = (char *)v4 - (char *)v5;
      do
      {
        *v5++ = v6;
        v6 = *(LPWSTR)((char *)v5 + v14);
      }
      while ( v6 );
LABEL_9:
      *v5 = 0;
      return (unsigned int)v3;
    }
    if ( v6 == 37 && sub_18002343C(v4[1], 2u) && sub_18002343C(v4[2], v8) )
      break;
    ++v4;
    *v5++ = v6;
LABEL_7:
    if ( v3 < 0 )
      return (unsigned int)v3;
  }
  if ( (a2 & 0x40000) != 0 )
  {
    v15 = MultiByteStr;
    MultiByteStr[0] = 0;
    v26 = MultiByteStr;
    v16 = 0;
    v27 = 65;
    while ( *v4 )
    {
      if ( (unsigned int)sub_180135AF4(v4) )
      {
        v18 = sub_18005C450(v4[2], v17);
        v19 = sub_18005C450(v4[1], v18);
        v22 = 16 * v19 + v21;
        if ( !v22 )
        {
          v3 = -2147024809;
          goto LABEL_30;
        }
        v24[0] = v22;
        v23 = -1LL;
        do
          ++v23;
        while ( *(_BYTE *)(v20 + v23) );
        v3 = sub_1800592F8((__int64)MultiByteStr, (int)v23 + 2);
        if ( v3 >= 0 )
          v3 = sub_18014EBD4(v26, v27, v24, 1LL);
        v15 = v26;
        v4 += 3;
        ++v16;
        if ( v3 >= 0 )
          continue;
      }
      if ( v3 < 0 )
        goto LABEL_30;
      break;
    }
    if ( v16 > 0 )
      v5 += MultiByteToWideChar(0xFDE9u, 0, v15, v16 + 1, v5, v16 + 1) - 1;
LABEL_30:
    sub_180059344(MultiByteStr);
    goto LABEL_7;
  }
  v10 = sub_18005C450(v4[2], v9);
  v11 = sub_18005C450(v4[1], v10);
  v13 = 16 * v11 + v12;
  if ( v13 )
  {
    *v5++ = v13;
    v4 += 3;
    goto LABEL_7;
  }
  return (unsigned int)-2147024809;
}
