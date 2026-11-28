/*
 * XREFs of FindResourceId @ 0x1801F426C
 * Callers:
 *     GetLocalizedName @ 0x1801F4590 (GetLocalizedName.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 */

__int64 __fastcall FindResourceId(__int64 a1, _DWORD *a2)
{
  wchar_t *v2; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  wchar_t v6; // ax
  wchar_t *v7; // rax
  unsigned int v8; // ebx
  wchar_t *v9; // rax
  wchar_t *v10; // rdi
  int v11; // eax
  wchar_t Str[8]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v14; // [rsp+40h] [rbp-28h]
  int v15; // [rsp+50h] [rbp-18h]

  v2 = Str;
  v15 = 0;
  *(_OWORD *)Str = 0LL;
  v4 = 18LL;
  v5 = a1 - (_QWORD)Str;
  v14 = 0LL;
  do
  {
    if ( v4 == -2147483628 )
      break;
    v6 = *(wchar_t *)((char *)v2 + v5);
    if ( !v6 )
      break;
    *v2++ = v6;
    --v4;
  }
  while ( v4 );
  v7 = v2 - 1;
  if ( v4 )
    v7 = v2;
  *v7 = 0;
  v8 = v4 == 0 ? 0x8007007A : 0;
  if ( v4 )
  {
    v9 = wcschr(Str, 0x2Du);
    v10 = v9;
    v8 = -2147467259;
    if ( v9 )
    {
      *v9 = 0;
      if ( CompareStringW(0x7Fu, 0, (PCNZWCH)Str, -1, L"@tzres.dll,", -1) == 2 )
      {
        v11 = _o__wtoi(v10 + 1);
        if ( v11 )
        {
          *a2 = v11;
          return 0;
        }
      }
    }
  }
  return v8;
}
