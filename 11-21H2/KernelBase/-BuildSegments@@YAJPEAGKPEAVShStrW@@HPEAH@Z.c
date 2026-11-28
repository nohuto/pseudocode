/*
 * XREFs of ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x1800406C0
 * Callers:
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18003E9B8 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18001C05C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18003CDF4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18003EAF4 (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180040364 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x180040B00 (lstrlenW.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18006CEF0 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 */

__int64 __fastcall BuildSegments(unsigned __int16 *a1, unsigned int a2, char **a3, int a4, int *a5)
{
  unsigned int v8; // edi
  const WCHAR *LiveSegment; // rax
  const WCHAR *v10; // r14
  __int64 result; // rax
  unsigned int v12; // r12d
  unsigned int v13; // edx
  int v14; // ebp
  char *v15; // rcx
  unsigned int v16; // edi
  __int64 v17; // rax
  unsigned int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rcx
  char *v21; // rax
  char *v22; // rax
  __int64 v23; // r8
  __int64 v24; // rcx
  signed __int64 v25; // r9
  __int16 v26; // dx
  __int64 v27; // rbx
  unsigned int v28; // eax
  void *v29; // rcx
  unsigned __int64 v30; // rdi
  unsigned int v31; // esi
  unsigned int v32; // eax
  __int64 v33; // r10
  __int64 v34; // rcx
  char *v35; // rax
  char *v36; // rax
  __int64 v37; // r8
  unsigned __int64 v38; // rdx
  signed __int64 v39; // r9
  __int16 v40; // cx
  int v41; // eax
  const WCHAR *v42; // rbx
  WCHAR v43; // ax
  int v44; // ecx
  unsigned __int16 *v45; // rbx
  unsigned __int16 *v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // r9
  unsigned __int16 *v49; // [rsp+20h] [rbp-58h] BYREF
  int *v50; // [rsp+28h] [rbp-50h]
  unsigned int v51[4]; // [rsp+30h] [rbp-48h] BYREF

  v50 = a5;
  v51[0] = 0;
  *a5 = 0;
  v8 = 1;
  LiveSegment = FirstLiveSegment(a1, v51, a2);
  v10 = LiveSegment;
  if ( !a4 )
  {
    if ( !LiveSegment )
      return v8;
    result = ShStrW::Append((ShStrW *)a3, LiveSegment, 0xFFFFFFFF);
    v8 = result;
    if ( (int)result < 0 )
      return result;
    v10 = NextLiveSegment(v10, v51, a2);
  }
  if ( !v10 )
    return v8;
  v12 = v51[0];
  do
  {
    v13 = *((_DWORD *)a3 + 36);
    v14 = 0;
    v15 = a3[17];
    v16 = v13;
    LOWORD(v51[0]) = 47;
    v17 = -1LL;
    do
      ++v17;
    while ( *(_WORD *)&v15[2 * v17] );
    v18 = v17 + 2;
    if ( v18 > v13 )
    {
      do
        v16 *= 4;
      while ( v18 > v16 );
      if ( v16 != v13 )
      {
        v49 = 0LL;
        if ( !is_mul_ok(v16, 2uLL) )
        {
          v14 = -2147024362;
LABEL_72:
          v41 = 1;
          goto LABEL_49;
        }
        v14 = CTLocalAllocPolicy::Alloc(v15, (v16 * (unsigned __int128)2uLL) >> 64, 2LL * v16, (void **)&v49);
        if ( v14 >= 0 )
        {
          v46 = v49;
          v14 = StringCchCopyW((char *)v49, v16, a3[17]);
          ShStrW::Reset((ShStrW *)a3);
          *((_DWORD *)a3 + 36) = v16;
          a3[17] = (char *)v46;
        }
      }
    }
    if ( v14 < 0 )
      goto LABEL_72;
    v19 = *((unsigned int *)a3 + 36);
    if ( (unsigned __int64)(v19 - 1) > 0x7FFFFFFE )
    {
      v14 = -2147024809;
    }
    else
    {
      v20 = (unsigned int)v19;
      v21 = a3[17];
      v14 = 0;
      while ( *(_WORD *)v21 )
      {
        v21 += 2;
        if ( !--v20 )
        {
          v14 = -2147024809;
          v47 = 0LL;
          goto LABEL_17;
        }
      }
      v47 = v19 - v20;
LABEL_17:
      if ( v14 < 0 )
        goto LABEL_72;
      v22 = &a3[17][2 * v47];
      v14 = 0;
      v23 = v19 - v47;
      if ( v19 == v47 )
      {
LABEL_77:
        v22 -= 2;
        v14 = -2147024774;
      }
      else
      {
        v24 = 1LL;
        v25 = (char *)v51 - v22;
        while ( v24 )
        {
          v26 = *(_WORD *)&v22[v25];
          if ( !v26 )
          {
            if ( !v23 )
              goto LABEL_77;
            break;
          }
          *(_WORD *)v22 = v26;
          --v24;
          v22 += 2;
          if ( !--v23 )
            goto LABEL_77;
        }
      }
      *(_WORD *)v22 = 0;
    }
    if ( v14 < 0 || !*v10 )
      goto LABEL_72;
    v27 = -1LL;
    do
      ++v27;
    while ( *(_WORD *)&a3[17][2 * v27] );
    v28 = lstrlenW(v10);
    v29 = (void *)*((unsigned int *)a3 + 36);
    v14 = 0;
    v30 = v28;
    v31 = (unsigned int)v29;
    v32 = v27 + v28 + 1;
    if ( v32 > (unsigned int)v29 )
    {
      do
        v31 *= 4;
      while ( v32 > v31 );
      if ( v31 != (_DWORD)v29 )
      {
        v49 = 0LL;
        if ( !is_mul_ok(v31, 2uLL) )
        {
          v14 = -2147024362;
          goto LABEL_48;
        }
        v14 = CTLocalAllocPolicy::Alloc(v29, (v31 * (unsigned __int128)2uLL) >> 64, 2LL * v31, (void **)&v49);
        if ( v14 >= 0 )
        {
          v45 = v49;
          v14 = StringCchCopyW((char *)v49, v31, a3[17]);
          ShStrW::Reset((ShStrW *)a3);
          *((_DWORD *)a3 + 36) = v31;
          a3[17] = (char *)v45;
        }
      }
    }
    if ( v14 >= 0 )
    {
      v33 = *((unsigned int *)a3 + 36);
      if ( (unsigned __int64)(v33 - 1) > 0x7FFFFFFE )
        goto LABEL_81;
      v34 = (unsigned int)v33;
      v35 = a3[17];
      v14 = 0;
      while ( *(_WORD *)v35 )
      {
        v35 += 2;
        if ( !--v34 )
        {
          v14 = -2147024809;
          v48 = 0LL;
          goto LABEL_38;
        }
      }
      v48 = v33 - v34;
LABEL_38:
      if ( v14 < 0 )
        goto LABEL_48;
      if ( v30 > 0x7FFFFFFE )
      {
LABEL_81:
        v14 = -2147024809;
      }
      else
      {
        v36 = &a3[17][2 * v48];
        v14 = 0;
        v37 = v33 - v48;
        if ( v33 == v48 )
        {
LABEL_82:
          v36 -= 2;
          v14 = -2147024774;
        }
        else
        {
          v38 = v30;
          v39 = (char *)v10 - v36;
          while ( v38 )
          {
            v40 = *(_WORD *)&v36[v39];
            if ( !v40 )
            {
              if ( !v37 )
                goto LABEL_82;
              break;
            }
            *(_WORD *)v36 = v40;
            --v38;
            v36 += 2;
            if ( !--v37 )
              goto LABEL_82;
          }
        }
        *(_WORD *)v36 = 0;
      }
    }
LABEL_48:
    v41 = 0;
LABEL_49:
    *v50 = v41;
    if ( v14 < 0 )
      break;
    v42 = v10;
    if ( v10 )
    {
      v43 = *v10;
      while ( 1 )
      {
        v44 = 0;
        if ( v43 != 8 )
          goto LABEL_53;
        do
        {
          ++v42;
          ++v44;
        }
        while ( *v42 == 8 );
        if ( !v44 )
LABEL_53:
          v44 = 1;
        if ( v44 + v12 >= a2 )
          break;
        v12 += v44;
        v42 += lstrlenW(v42) + 1;
        if ( v42 )
        {
          v43 = *v42;
          if ( *v42 == 8 )
            continue;
        }
        goto LABEL_57;
      }
      v42 = 0LL;
    }
LABEL_57:
    v10 = v42;
  }
  while ( v42 );
  return (unsigned int)v14;
}
