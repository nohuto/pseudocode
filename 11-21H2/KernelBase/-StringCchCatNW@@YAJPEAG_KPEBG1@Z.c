/*
 * XREFs of ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x18003B3B0
 * Callers:
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18003B5A4 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatNW(unsigned __int16 *a1, __int64 a2, char *a3, unsigned __int64 a4)
{
  __int64 v6; // r10
  unsigned __int16 *v7; // rax
  __int64 v8; // rdx
  __int64 result; // rax
  unsigned __int16 *v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  char *v13; // rdi
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax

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
    v13 = (char *)(a3 - (char *)v10);
    do
    {
      if ( !v12 )
        break;
      v14 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v13);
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
