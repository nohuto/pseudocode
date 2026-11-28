/*
 * XREFs of ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x180234DC8
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x180234B24 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::find(char *a1, unsigned __int16 *a2)
{
  unsigned __int64 v3; // r8
  __int64 result; // rax
  char *v5; // r9
  unsigned __int64 v6; // rcx
  unsigned __int16 v7; // bp
  char *v8; // r14
  char *i; // rcx
  char *v10; // r10
  __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  unsigned __int16 *v13; // r11
  bool v14; // cc
  unsigned __int16 v15; // dx

  v3 = -1LL;
  result = 0LL;
  v5 = a1;
  do
    ++v3;
  while ( a2[v3] );
  v6 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(char **)v5;
  if ( v3 <= v6 )
  {
    if ( !v3 )
      return result;
    v7 = *a2;
    v8 = &v5[2 * (v6 - v3) + 2];
    for ( i = v5; ; i = v10 + 2 )
    {
      v10 = 0LL;
      v11 = (v8 - i) >> 1;
      if ( v11 )
      {
        while ( *(_WORD *)i != v7 )
        {
          if ( v11 == 1 )
            goto LABEL_14;
          --v11;
          i += 2;
        }
        v10 = i;
      }
LABEL_14:
      if ( !v10 )
        break;
      v12 = v3;
      v13 = a2;
      if ( *(_WORD *)v10 >= v7 )
      {
        v14 = *(_WORD *)v10 == v7;
        while ( v14 )
        {
          if ( v12 == 1 )
            return (v10 - v5) >> 1;
          ++v13;
          --v12;
          v15 = *(unsigned __int16 *)((char *)v13 + v10 - (char *)a2);
          v14 = v15 <= *v13;
          if ( v15 < *v13 )
            break;
        }
      }
    }
  }
  return -1LL;
}
