/*
 * XREFs of ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180022914
 * Callers:
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18005BF68 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18002154C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180022C04 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180022CAC (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002427C (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall BuildSegments(unsigned __int16 *a1, unsigned int a2, struct ShStrW *a3, int a4, int *a5)
{
  signed int v8; // edi
  const unsigned __int16 *v9; // rax
  const WCHAR *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  _WORD *v15; // rax
  __int64 v16; // rax
  char *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  signed __int64 v20; // r9
  char *v21; // rax
  __int64 v22; // rbx
  unsigned int v23; // eax
  unsigned __int64 v24; // rbp
  __int64 v25; // r8
  __int64 v26; // rcx
  _WORD *v27; // rax
  __int64 v28; // rax
  char *v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  signed __int64 v32; // r9
  __int16 v33; // r8
  char *v34; // rax
  int v35; // eax
  __int16 v37; // ax
  unsigned int v38; // [rsp+20h] [rbp-58h] BYREF
  __int16 v39; // [rsp+28h] [rbp-50h] BYREF

  v38 = 0;
  v8 = 1;
  *a5 = 0;
  v9 = FirstLiveSegment(a1, &v38, a2);
  v10 = v9;
  if ( !a4 )
  {
    if ( !v9 )
      return (unsigned int)v8;
    v8 = ShStrW::Append(a3, v9, 0xFFFFFFFF);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v10 = NextLiveSegment(v10, &v38, a2);
  }
  if ( v10 )
  {
    while ( 1 )
    {
      v11 = *((_QWORD *)a3 + 17);
      v39 = 47;
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)(v11 + 2 * v12) );
      v8 = ShStrW::SetSize(a3, (int)v12 + 2);
      if ( v8 >= 0 )
      {
        v13 = *((unsigned int *)a3 + 36);
        if ( (unsigned __int64)(v13 - 1) > 0x7FFFFFFE )
        {
          v8 = -2147024809;
        }
        else
        {
          v14 = (unsigned int)v13;
          v15 = (_WORD *)*((_QWORD *)a3 + 17);
          do
          {
            if ( !*v15 )
              break;
            ++v15;
            --v14;
          }
          while ( v14 );
          v8 = v14 == 0 ? 0x80070057 : 0;
          if ( v14 )
            v16 = v13 - v14;
          else
            v16 = 0LL;
          if ( v14 )
          {
            v17 = (char *)(*((_QWORD *)a3 + 17) + 2 * v16);
            v18 = v13 - v16;
            if ( v13 != v16 )
            {
              v19 = 1LL;
              v20 = (char *)&v39 - v17;
              do
              {
                if ( !v19 )
                  break;
                v37 = *(_WORD *)&v17[v20];
                if ( !v37 )
                  break;
                *(_WORD *)v17 = v37;
                --v19;
                v17 += 2;
                --v18;
              }
              while ( v18 );
            }
            v21 = v17 - 2;
            if ( v18 )
              v21 = v17;
            v8 = v18 == 0 ? 0x8007007A : 0;
            *(_WORD *)v21 = 0;
          }
        }
      }
      if ( v8 >= 0 && *v10 )
        break;
      v35 = 1;
LABEL_44:
      *a5 = v35;
      if ( v8 >= 0 )
      {
        v10 = NextLiveSegment(v10, &v38, a2);
        if ( v10 )
          continue;
      }
      return (unsigned int)v8;
    }
    v22 = -1LL;
    do
      ++v22;
    while ( *(_WORD *)(*((_QWORD *)a3 + 17) + 2 * v22) );
    v23 = lstrlenW(v10);
    v24 = v23;
    v8 = ShStrW::SetSize(a3, (unsigned int)v22 + v23 + 1);
    if ( v8 >= 0 )
    {
      v25 = *((unsigned int *)a3 + 36);
      if ( (unsigned __int64)(v25 - 1) <= 0x7FFFFFFE )
      {
        v26 = (unsigned int)v25;
        v27 = (_WORD *)*((_QWORD *)a3 + 17);
        do
        {
          if ( !*v27 )
            break;
          ++v27;
          --v26;
        }
        while ( v26 );
        v8 = v26 == 0 ? 0x80070057 : 0;
        if ( v26 )
          v28 = v25 - v26;
        else
          v28 = 0LL;
        if ( !v26 )
          goto LABEL_43;
        if ( v24 <= 0x7FFFFFFE )
        {
          v29 = (char *)(*((_QWORD *)a3 + 17) + 2 * v28);
          v30 = v25 - v28;
          if ( v25 != v28 )
          {
            v31 = v24;
            v32 = (char *)v10 - v29;
            do
            {
              if ( !v31 )
                break;
              v33 = *(_WORD *)&v29[v32];
              if ( !v33 )
                break;
              *(_WORD *)v29 = v33;
              --v31;
              v29 += 2;
              --v30;
            }
            while ( v30 );
          }
          v34 = v29 - 2;
          if ( v30 )
            v34 = v29;
          v8 = v30 == 0 ? 0x8007007A : 0;
          *(_WORD *)v34 = 0;
          goto LABEL_43;
        }
      }
      v8 = -2147024809;
    }
LABEL_43:
    v35 = 0;
    goto LABEL_44;
  }
  return (unsigned int)v8;
}
