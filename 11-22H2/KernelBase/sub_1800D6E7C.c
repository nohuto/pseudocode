/*
 * XREFs of sub_1800D6E7C @ 0x1800D6E7C
 * Callers:
 *     sub_1800E60F8 @ 0x1800E60F8 (sub_1800E60F8.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     WideCharToMultiByte @ 0x18003A7E0 (WideCharToMultiByte.c)
 *     sub_1800681E8 @ 0x1800681E8 (sub_1800681E8.c)
 *     sub_18006CCA8 @ 0x18006CCA8 (sub_18006CCA8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D6A6C @ 0x1800D6A6C (sub_1800D6A6C.c)
 *     sub_1800E2DAC @ 0x1800E2DAC (sub_1800E2DAC.c)
 *     sub_1800E765C @ 0x1800E765C (sub_1800E765C.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

__int64 __fastcall sub_1800D6E7C(__int64 a1, __int64 a2)
{
  void *v4; // rsi
  __int64 v5; // rcx
  int v6; // edx
  __int16 v8; // r9
  char v9; // r9
  unsigned __int16 v10; // r9
  const WCHAR *v11; // rdi
  const WCHAR *v12; // rcx
  int v13; // r13d
  int v14; // eax
  int cbMultiByte; // r15d
  CHAR *lpMultiByteStr; // r14
  void *v17; // rbx
  _QWORD *v18; // rax
  int v19; // eax
  unsigned __int8 v20[8]; // [rsp+40h] [rbp-C0h] BYREF
  void *v21; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-B0h] BYREF
  CHAR MultiByteStr; // [rsp+60h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+2A8h] [rbp+1A8h]

  sub_1800E765C();
  v4 = 0LL;
  v20[0] = 0;
  if ( !sub_1800D6A6C(a2, v20) )
  {
    v6 = 216;
LABEL_3:
    sub_180013598((int)retaddr, v6, (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tson_to_json.h", -2147483637);
    return 2147483659LL;
  }
  if ( !v20[0] )
    goto LABEL_27;
  v8 = v20[0];
  if ( (v20[0] & 0x80u) != 0 )
  {
    v20[0] = 0;
    if ( !sub_1800D6A6C(v5, v20) )
    {
      v6 = 223;
      goto LABEL_3;
    }
    v8 = v20[0] | ((v9 & 0x7F) << 8);
  }
  v10 = v8 - 1;
  if ( !v10 )
  {
LABEL_27:
    sub_1800E2DAC(a1, pszBase, 0LL);
    return 0LL;
  }
  v11 = *(const WCHAR **)(a2 + 8);
  v12 = &v11[v10];
  if ( (unsigned __int64)v12 > *(_QWORD *)(a2 + 16) )
  {
    *(_BYTE *)(a2 + 24) = 1;
    goto LABEL_26;
  }
  *(_QWORD *)(a2 + 8) = v12;
  if ( !v11 )
  {
LABEL_26:
    v6 = 229;
    goto LABEL_3;
  }
  v13 = v10;
  v14 = WideCharToMultiByte(0xFDE9u, 0, v11, v10, 0LL, 0, 0LL, 0LL);
  cbMultiByte = v14;
  if ( v14 <= 0 )
  {
    v6 = 239;
    goto LABEL_3;
  }
  lpMultiByteStr = &MultiByteStr;
  v17 = 0LL;
  v21 = 0LL;
  if ( (unsigned __int64)v14 > 0x200 )
  {
    v18 = sub_18006CCA8(P, 0LL, v14 + 1);
    sub_1800681E8(&v21, v18);
    if ( P[0] )
      sub_1800E7764(P[0]);
    v17 = v21;
    lpMultiByteStr = (CHAR *)v21;
    v4 = v21;
    if ( !v21 )
    {
      sub_180013598(
        (int)retaddr,
        247,
        (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tson_to_json.h",
        -2147024882);
      return 2147942414LL;
    }
  }
  v19 = WideCharToMultiByte(0xFDE9u, 0, v11, v13, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
  if ( v19 <= 0 )
  {
    sub_180013598((int)retaddr, 250, (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tson_to_json.h", -2147483637);
    if ( v4 )
      sub_1800E7764(v17);
    return 2147483659LL;
  }
  sub_1800E2DAC(a1, lpMultiByteStr, (unsigned int)v19);
  if ( v4 )
    sub_1800E7764(v17);
  return 0LL;
}
