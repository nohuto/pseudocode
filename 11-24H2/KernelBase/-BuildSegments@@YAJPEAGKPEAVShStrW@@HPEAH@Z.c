/*
 * XREFs of ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x18000A5A0
 * Callers:
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180030210 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000ABE0 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002D7A0 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

int __fastcall BuildSegments(unsigned __int16 *a1, unsigned int a2, struct ShStrW *this, int a4, int *a5)
{
  unsigned int v7; // r14d
  const unsigned __int16 *v8; // r12
  int v9; // edi
  unsigned int v10; // r13d
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // ecx
  unsigned int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  _WORD *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbx
  unsigned int v21; // eax
  unsigned int v22; // ecx
  unsigned __int64 v23; // rbp
  __int64 v24; // rsi
  unsigned int v25; // edx
  __int64 v26; // rdx
  __int64 v27; // rcx
  _WORD *v28; // rax
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rsi
  const WCHAR *v32; // rbx
  int result; // eax
  char *v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  signed __int64 v37; // r9
  __int16 v38; // ax
  char *v39; // rax
  char *v40; // rcx
  __int64 v41; // r8
  unsigned __int64 v42; // rax
  signed __int64 v43; // r9
  __int16 v44; // dx
  char *v45; // rax
  WCHAR v46; // cx
  int v47; // eax
  __int64 v48; // rbx
  _WORD *v49; // rax
  _WORD *v50; // rdx
  _WORD *v51; // rbp
  __int64 v52; // r8
  __int16 v53; // ax
  _WORD *v54; // rax
  struct ShStrW *v55; // rcx
  _WORD *v56; // rax
  _WORD *v57; // rdx
  _WORD *v58; // r14
  __int64 v59; // r8
  __int16 v60; // ax
  _WORD *v61; // rax
  struct ShStrW *v62; // rcx
  unsigned __int16 v63; // cx
  int v64; // edx
  unsigned __int16 *v65; // rax
  unsigned int v67; // [rsp+38h] [rbp-50h] BYREF

  v67 = 0;
  v7 = a2;
  *a5 = 0;
  v8 = a1;
  v9 = 1;
  v10 = 0;
  if ( a1 && a2 )
  {
    if ( *a1 == 8 )
    {
      v65 = NextLiveSegment(a1, &v67, a2);
      v10 = v67;
      v8 = v65;
    }
  }
  else
  {
    v8 = 0LL;
  }
  if ( a4 )
    goto LABEL_6;
  if ( !v8 )
    return v9;
  result = ShStrW::Append(this, v8, 0xFFFFFFFF);
  v9 = result;
  if ( result >= 0 )
  {
    v63 = *v8;
    while ( 1 )
    {
      v64 = 0;
      if ( v63 != 8 )
        goto LABEL_106;
      do
      {
        ++v8;
        ++v64;
      }
      while ( *v8 == 8 );
      if ( !v64 )
LABEL_106:
        v64 = 1;
      if ( v64 + v10 >= v7 )
        break;
      v10 += v64;
      v8 += lstrlenW(v8) + 1;
      if ( v8 )
      {
        v63 = *v8;
        if ( *v8 == 8 )
          continue;
      }
      goto LABEL_6;
    }
    v8 = 0LL;
LABEL_6:
    if ( v8 )
    {
      while ( 1 )
      {
        v11 = *((_QWORD *)this + 17);
        LOWORD(v67) = 47;
        v12 = -1LL;
        do
          ++v12;
        while ( *(_WORD *)(v11 + 2 * v12) );
        v13 = *((_DWORD *)this + 36);
        v14 = v12 + 2;
        v9 = 0;
        LODWORD(v15) = v13;
        if ( v14 > v13 )
        {
          do
            v15 = (unsigned int)(4 * v15);
          while ( v14 > (unsigned int)v15 );
          if ( (_DWORD)v15 != v13 )
          {
            v31 = (unsigned int)v15;
            if ( !is_mul_ok((unsigned int)v15, 2uLL) )
            {
              v9 = -2147024362;
LABEL_34:
              v30 = 1;
              goto LABEL_35;
            }
            v49 = LocalAlloc(0x40u, 2LL * (unsigned int)v15);
            v50 = v49;
            if ( !v49 )
            {
              v9 = -2147024882;
              goto LABEL_34;
            }
            v51 = v49;
            if ( (unsigned __int64)(v15 - 1) > 0x7FFFFFFE )
            {
              v9 = -2147024809;
              if ( (_DWORD)v15 )
                *v49 = 0;
            }
            else
            {
              v52 = *((_QWORD *)this + 17) - (_QWORD)v49;
              do
              {
                if ( !(2147483646LL - (unsigned int)v15 + v31) )
                  break;
                v53 = *(_WORD *)((char *)v50 + v52);
                if ( !v53 )
                  break;
                *v50++ = v53;
                --v31;
              }
              while ( v31 );
              v54 = v50 - 1;
              if ( v31 )
                v54 = v50;
              *v54 = 0;
              v9 = -2147024774;
              if ( v31 )
                v9 = 0;
            }
            v55 = (struct ShStrW *)*((_QWORD *)this + 17);
            if ( v55 != this )
              LocalFree(v55);
            *(_WORD *)this = 0;
            *((_DWORD *)this + 36) = v15;
            *((_QWORD *)this + 17) = v51;
          }
        }
        if ( v9 < 0 )
          goto LABEL_34;
        v16 = *((unsigned int *)this + 36);
        if ( (unsigned __int64)(v16 - 1) > 0x7FFFFFFE )
        {
          v9 = -2147024809;
        }
        else
        {
          v17 = (unsigned int)v16;
          v18 = (_WORD *)*((_QWORD *)this + 17);
          do
          {
            if ( !*v18 )
              break;
            ++v18;
            --v17;
          }
          while ( v17 );
          v9 = -2147024809;
          if ( v17 )
          {
            v9 = 0;
            v19 = v16 - v17;
          }
          else
          {
            v19 = 0LL;
          }
          if ( v17 )
          {
            v34 = (char *)(*((_QWORD *)this + 17) + 2 * v19);
            v35 = v16 - v19;
            if ( v16 != v19 )
            {
              v36 = 1LL;
              v37 = (char *)&v67 - v34;
              do
              {
                if ( !v36 )
                  break;
                v38 = *(_WORD *)&v34[v37];
                if ( !v38 )
                  break;
                *(_WORD *)v34 = v38;
                --v36;
                v34 += 2;
                --v35;
              }
              while ( v35 );
            }
            v39 = v34 - 2;
            v9 = -2147024774;
            if ( v35 )
            {
              v39 = v34;
              v9 = 0;
            }
            *(_WORD *)v39 = 0;
          }
        }
        if ( v9 < 0 || !*v8 )
          goto LABEL_34;
        v20 = -1LL;
        do
          ++v20;
        while ( *(_WORD *)(*((_QWORD *)this + 17) + 2 * v20) );
        v21 = lstrlenW(v8);
        v22 = *((_DWORD *)this + 36);
        v9 = 0;
        v23 = v21;
        LODWORD(v24) = v22;
        v25 = v20 + v21 + 1;
        if ( v25 > v22 )
        {
          do
            v24 = (unsigned int)(4 * v24);
          while ( v25 > (unsigned int)v24 );
          if ( (_DWORD)v24 != v22 )
          {
            v48 = (unsigned int)v24;
            if ( !is_mul_ok((unsigned int)v24, 2uLL) )
            {
              v9 = -2147024362;
              v30 = 0;
              goto LABEL_35;
            }
            v56 = LocalAlloc(0x40u, 2LL * (unsigned int)v24);
            v57 = v56;
            if ( !v56 )
            {
              v9 = -2147024882;
              v30 = 0;
              goto LABEL_35;
            }
            v58 = v56;
            if ( (unsigned __int64)(v24 - 1) > 0x7FFFFFFE )
            {
              v9 = -2147024809;
              if ( (_DWORD)v24 )
                *v56 = 0;
            }
            else
            {
              v59 = *((_QWORD *)this + 17) - (_QWORD)v56;
              do
              {
                if ( !(2147483646LL - (unsigned int)v24 + v48) )
                  break;
                v60 = *(_WORD *)((char *)v57 + v59);
                if ( !v60 )
                  break;
                *v57++ = v60;
                --v48;
              }
              while ( v48 );
              v61 = v57 - 1;
              if ( v48 )
                v61 = v57;
              *v61 = 0;
              v9 = -2147024774;
              if ( v48 )
                v9 = 0;
            }
            v62 = (struct ShStrW *)*((_QWORD *)this + 17);
            if ( v62 != this )
              LocalFree(v62);
            *(_WORD *)this = 0;
            *((_QWORD *)this + 17) = v58;
            v7 = a2;
            *((_DWORD *)this + 36) = v24;
          }
        }
        if ( v9 < 0 )
          goto LABEL_31;
        v26 = *((unsigned int *)this + 36);
        if ( (unsigned __int64)(v26 - 1) > 0x7FFFFFFE )
        {
LABEL_123:
          v9 = -2147024809;
LABEL_31:
          v30 = 0;
          goto LABEL_35;
        }
        v27 = (unsigned int)v26;
        v28 = (_WORD *)*((_QWORD *)this + 17);
        do
        {
          if ( !*v28 )
            break;
          ++v28;
          --v27;
        }
        while ( v27 );
        v9 = -2147024809;
        if ( v27 )
        {
          v9 = 0;
          v29 = v26 - v27;
        }
        else
        {
          v29 = 0LL;
        }
        if ( !v27 )
          goto LABEL_31;
        if ( v23 > 0x7FFFFFFE )
          goto LABEL_123;
        v40 = (char *)(*((_QWORD *)this + 17) + 2 * v29);
        v41 = v26 - v29;
        if ( v26 != v29 )
        {
          v42 = v23;
          v43 = (char *)v8 - v40;
          do
          {
            if ( !v42 )
              break;
            v44 = *(_WORD *)&v40[v43];
            if ( !v44 )
              break;
            *(_WORD *)v40 = v44;
            --v42;
            v40 += 2;
            --v41;
          }
          while ( v41 );
        }
        v45 = v40 - 2;
        v9 = -2147024774;
        if ( v41 )
        {
          v45 = v40;
          v9 = 0;
        }
        *(_WORD *)v45 = 0;
        v30 = 0;
LABEL_35:
        *a5 = v30;
        if ( v9 >= 0 )
        {
          v32 = v8;
          if ( v8 )
          {
            v46 = *v8;
            while ( 1 )
            {
              v47 = 0;
              if ( v46 != 8 )
                goto LABEL_59;
              do
              {
                ++v32;
                ++v47;
              }
              while ( *v32 == 8 );
              if ( !v47 )
LABEL_59:
                v47 = 1;
              if ( v47 + v10 >= v7 )
                break;
              v10 += v47;
              v32 += lstrlenW(v32) + 1;
              if ( v32 )
              {
                v46 = *v32;
                if ( *v32 == 8 )
                  continue;
              }
              goto LABEL_37;
            }
            v32 = 0LL;
          }
LABEL_37:
          v8 = v32;
          if ( v32 )
            continue;
        }
        return v9;
      }
    }
    return v9;
  }
  return result;
}
