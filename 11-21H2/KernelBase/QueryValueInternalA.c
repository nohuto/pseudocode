/*
 * XREFs of QueryValueInternalA @ 0x180060374
 * Callers:
 *     RegGetValueA @ 0x180060200 (RegGetValueA.c)
 * Callees:
 *     RegQueryValueExA @ 0x180044B20 (RegQueryValueExA.c)
 *     FixRegData @ 0x1800604E0 (FixRegData.c)
 */

__int64 __fastcall QueryValueInternalA(HKEY a1, const CHAR *a2, unsigned int a3, LPDWORD *a4, BYTE *lpData, LPDWORD a6)
{
  __int64 v6; // rsi
  int v8; // r12d
  int v9; // r13d
  DWORD v10; // ebp
  LPDWORD *v11; // rdi
  DWORD *lpcbData; // rbx
  unsigned int fixed; // eax
  LSTATUS Value; // [rsp+38h] [rbp-50h]
  _DWORD v16[4]; // [rsp+50h] [rbp-38h] BYREF

  v6 = 0LL;
  v16[0] = 0;
  v8 = (int)a2;
  v9 = (int)a1;
  if ( lpData )
    v10 = *a6;
  else
    v10 = 0;
  v11 = &a6;
  lpcbData = v16;
  if ( a4 )
    v11 = a4;
  if ( a6 )
    lpcbData = a6;
  Value = RegQueryValueExA(a1, a2, 0LL, (LPDWORD)v11, lpData, lpcbData);
  if ( lpcbData != v16 )
    v6 = (__int64)lpcbData;
  fixed = FixRegData(v9, v8, a3, (_DWORD)v11, (__int64)lpData, v6, v10, Value, 1);
  return RestrictRegType(a3, *(unsigned int *)v11, *lpcbData, fixed);
}
