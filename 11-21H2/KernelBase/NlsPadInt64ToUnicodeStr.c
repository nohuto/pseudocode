/*
 * XREFs of NlsPadInt64ToUnicodeStr @ 0x18010CF60
 * Callers:
 *     DoFormatDuration @ 0x18010CB5C (DoFormatDuration.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall NlsPadInt64ToUnicodeStr(unsigned __int64 a1, unsigned __int64 a2, int a3, wchar_t *a4, int a5)
{
  unsigned int v8; // ebp
  unsigned __int64 v9; // rdi
  wchar_t *v10; // rbx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  wchar_t *v14; // r8
  unsigned __int64 v15; // rdx
  wchar_t *v16; // rdi
  unsigned __int64 i; // rcx
  DWORD v19; // ecx
  _WORD v21[64]; // [rsp+20h] [rbp-C8h] BYREF

  v8 = 0;
  v9 = 7LL;
  if ( !a3 )
    v9 = a2;
  if ( v9 + 21 > 0x40 )
    goto LABEL_31;
  if ( a2 >= 0x40 )
    goto LABEL_31;
  v10 = &v21[v9];
  if ( _ui64tow_s(a1, v10, 64 - v9, 10) )
    goto LABEL_31;
  v11 = -1LL;
  do
    ++v11;
  while ( v10[v11] );
  if ( v11 < v9 )
  {
    v12 = v9 - v11;
    v11 = v9;
    do
    {
      *--v10 = 48;
      --v12;
    }
    while ( v12 );
  }
  if ( a3 )
  {
    v13 = a2 - 7 + v11;
    if ( a2 < 7 )
    {
      v10[v13] = 0;
      goto LABEL_21;
    }
    if ( v9 + v13 + 1 < 0x40 )
    {
      v14 = &v10[v11];
      if ( a2 != 7 )
      {
        v15 = 2 * (a2 - 7);
        v16 = &v10[v11];
        for ( i = v15 >> 1; i; --i )
          *v16++ = 48;
        v14 = (wchar_t *)((char *)v14 + v15);
      }
      *v14 = 0;
      goto LABEL_21;
    }
LABEL_31:
    v19 = 87;
LABEL_32:
    SetLastError_0(v19);
    return 0xFFFFFFFFLL;
  }
LABEL_21:
  while ( *v10 )
  {
    if ( a4 )
    {
      if ( a5 <= 0 )
        goto LABEL_28;
      --a5;
      *a4++ = *v10;
    }
    ++v10;
    ++v8;
  }
  if ( a4 )
  {
    if ( a5 <= 0 )
    {
LABEL_28:
      v19 = 122;
      goto LABEL_32;
    }
    *a4 = 0;
  }
  return v8;
}
