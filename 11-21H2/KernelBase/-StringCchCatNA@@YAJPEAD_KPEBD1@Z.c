/*
 * XREFs of ?StringCchCatNA@@YAJPEAD_KPEBD1@Z @ 0x180003F20
 * Callers:
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18003C9D0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatNA(char *a1, __int64 a2, const char *a3, unsigned __int64 a4)
{
  __int64 v6; // r10
  char *v7; // rax
  __int64 v8; // rdx
  __int64 result; // rax
  char *v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  const char *v13; // rdi
  char v14; // al
  char *v15; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    return 2147942487LL;
  v6 = a2;
  v7 = a1;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v8 = (a2 - v6) & -(__int64)(v6 != 0);
  result = v6 == 0 ? 0x80070057 : 0;
  if ( !v6 )
    return result;
  if ( a4 > 0x7FFFFFFE )
    return 2147942487LL;
  v10 = &a1[v8];
  v11 = a2 - v8;
  if ( a2 != v8 )
  {
    v12 = a4;
    v13 = (const char *)(a3 - v10);
    do
    {
      if ( !v12 )
        break;
      v14 = v10[(_QWORD)v13];
      if ( !v14 )
        break;
      *v10 = v14;
      --v12;
      ++v10;
      --v11;
    }
    while ( v11 );
  }
  v15 = v10 - 1;
  if ( v11 )
    v15 = v10;
  *v15 = 0;
  return v11 == 0 ? 0x8007007A : 0;
}
