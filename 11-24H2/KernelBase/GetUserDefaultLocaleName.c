/*
 * XREFs of GetUserDefaultLocaleName @ 0x1800878A0
 * Callers:
 *     common_GetAcceptLanguages @ 0x180087E1C (common_GetAcceptLanguages.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 */

int __stdcall GetUserDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  __int64 v3; // rbx
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  LPWSTR v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  WCHAR v9; // ax
  LPWSTR v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  DWORD v14; // ecx

  if ( cchLocaleName < 0 )
  {
    v14 = 87;
LABEL_20:
    SetLastError_0(v14);
    return 0;
  }
  v3 = cchLocaleName;
  v4 = GetCurrentNlsCache()[2];
  if ( !v4 )
  {
    v14 = 14;
    goto LABEL_20;
  }
  v5 = v4[4];
  if ( !v3 )
    goto LABEL_23;
  v6 = lpLocaleName;
  v7 = 2147483646 - v3;
  v8 = v5 - (_QWORD)lpLocaleName;
  do
  {
    if ( !(v7 + v3) )
      break;
    v9 = *(LPWSTR)((char *)v6 + v8);
    if ( !v9 )
      break;
    *v6++ = v9;
    --v3;
  }
  while ( v3 );
  v10 = v6 - 1;
  if ( v3 )
    v10 = v6;
  *v10 = 0;
  if ( !v3 )
  {
LABEL_23:
    v14 = 266;
    goto LABEL_20;
  }
  if ( !lpLocaleName )
    goto LABEL_21;
  v11 = 85LL;
  do
  {
    if ( !*lpLocaleName )
      break;
    ++lpLocaleName;
    --v11;
  }
  while ( v11 );
  v12 = (85 - v11) & -(__int64)(v11 != 0);
  if ( v11 )
  {
    if ( v12 > 0x7FFFFFFF )
      LODWORD(v12) = -1;
  }
  else
  {
LABEL_21:
    LODWORD(v12) = 0;
  }
  return v12 + 1;
}
