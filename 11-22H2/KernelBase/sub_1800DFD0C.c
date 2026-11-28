/*
 * XREFs of sub_1800DFD0C @ 0x1800DFD0C
 * Callers:
 *     sub_1800DFFEC @ 0x1800DFFEC (sub_1800DFFEC.c)
 * Callees:
 *     RegQueryValueExA @ 0x18002D9E0 (RegQueryValueExA.c)
 *     sub_18006CCA8 @ 0x18006CCA8 (sub_18006CCA8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D85B4 @ 0x1800D85B4 (sub_1800D85B4.c)
 *     sub_1800DF548 @ 0x1800DF548 (sub_1800DF548.c)
 *     sub_1800E5418 @ 0x1800E5418 (sub_1800E5418.c)
 *     sub_1800E5FD0 @ 0x1800E5FD0 (sub_1800E5FD0.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

LPBYTE *__fastcall sub_1800DFD0C(__int64 a1, LPBYTE *a2, unsigned int a3, _OWORD *a4, __int16 a5, _DWORD *a6)
{
  LSTATUS v7; // r15d
  DWORD v8; // r13d
  LPBYTE v9; // rbx
  DWORD v10; // eax
  bool v11; // zf
  LSTATUS v12; // r14d
  DWORD v13; // r15d
  DWORD Type; // [rsp+30h] [rbp-50h] BYREF
  DWORD cbData[3]; // [rsp+34h] [rbp-4Ch] BYREF
  LPBYTE lpData[2]; // [rsp+40h] [rbp-40h] BYREF
  HKEY hKey[5]; // [rsp+50h] [rbp-30h] BYREF

  *(_OWORD *)lpData = *a4;
  sub_1800DF548(a1, (__int64)hKey, a3, lpData, 0);
  if ( !hKey[0] )
    goto LABEL_32;
  Type = 0;
  cbData[0] = 0;
  if ( !(unsigned __int8)sub_1800E5418(&unk_180384538) )
  {
    v12 = RegQueryValueExA(hKey[0], "data", 0LL, cbData, 0LL, &Type);
    if ( !v12 )
    {
      if ( cbData[0] != 1 )
        goto LABEL_31;
      v13 = Type;
      sub_18006CCA8(lpData, 0LL, Type);
      v9 = lpData[0];
      if ( lpData[0] )
      {
        v12 = RegQueryValueExA(hKey[0], "data", 0LL, cbData, lpData[0], &Type);
        if ( !v12 && cbData[0] == 1 )
        {
          v10 = Type;
          if ( Type == v13 )
            goto LABEL_17;
        }
        if ( v9 )
          sub_1800E7764(v9);
      }
    }
    v11 = v12 == 2;
LABEL_30:
    if ( v11 )
    {
LABEL_32:
      sub_1800D85B4((__int64)hKey);
      *a2 = 0LL;
      return a2;
    }
LABEL_31:
    *a6 |= 0x40000u;
    goto LABEL_32;
  }
  v7 = RegQueryValueExA(hKey[0], "data", 0LL, &Type, 0LL, cbData);
  if ( v7 )
    goto LABEL_20;
  if ( ((a5 & 0x4000) == 0 || Type != 3) && Type != 1 )
    goto LABEL_31;
  v8 = cbData[0];
  sub_18006CCA8(lpData, 0LL, cbData[0]);
  v9 = lpData[0];
  if ( !lpData[0] )
    goto LABEL_20;
  v7 = RegQueryValueExA(hKey[0], "data", 0LL, &Type, lpData[0], cbData);
  if ( v7 || (v10 = cbData[0], cbData[0] != v8) )
  {
LABEL_18:
    if ( v9 )
      sub_1800E7764(v9);
LABEL_20:
    v11 = v7 == 2;
    goto LABEL_30;
  }
  if ( Type != 3 )
  {
    if ( Type == 1 && (a5 & 0x4000) == 0 )
    {
LABEL_17:
      v9[v10 - 1] = 0;
      goto LABEL_14;
    }
    goto LABEL_18;
  }
  if ( !(unsigned __int8)sub_1800E5FD0(v9, cbData[0]) || (a5 & 0x4000) == 0 )
    goto LABEL_18;
  *a6 |= 0x1000u;
LABEL_14:
  *a2 = v9;
  sub_1800D85B4((__int64)hKey);
  return a2;
}
