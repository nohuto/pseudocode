/*
 * XREFs of GetLongPathNameW @ 0x18005A1C0
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x180020EA0 (GetFinalPathNameByHandleW.c)
 *     GetLongPathNameA @ 0x180138780 (GetLongPathNameA.c)
 * Callees:
 *     SetErrorMode @ 0x180018990 (SetErrorMode.c)
 *     InternalFindFirstFileExW @ 0x18005AA40 (InternalFindFirstFileExW.c)
 *     FindClose @ 0x18005B160 (FindClose.c)
 *     GetFileAttributesW @ 0x18005B330 (GetFileAttributesW.c)
 *     SkipPathTypeIndicator_U @ 0x18005B4B0 (SkipPathTypeIndicator_U.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

DWORD __stdcall GetLongPathNameW(LPCWSTR lpszShortPath, LPWSTR lpszLongPath, DWORD cchBuffer)
{
  LPWSTR v4; // r12
  DWORD v6; // esi
  PVOID v7; // r14
  const WCHAR *v8; // r13
  UINT v9; // r15d
  _WORD *v10; // rax
  _WORD *v11; // r10
  int v12; // edx
  __int16 v13; // ax
  _WORD *i; // rcx
  __int16 v15; // ax
  wchar_t *v16; // r15
  WCHAR *v17; // r14
  DWORD v18; // ebx
  const WCHAR *v19; // rdi
  __int64 v20; // rax
  DWORD v21; // esi
  WCHAR v22; // bx
  __int64 FirstFile; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // r9d
  wchar_t *v27; // r10
  int v28; // ecx
  wchar_t v29; // ax
  WCHAR *k; // rax
  WCHAR v31; // cx
  __int64 v32; // r8
  int m; // edx
  int v34; // eax
  size_t v35; // rbx
  size_t v36; // rbx
  PVOID v37; // rax
  __int64 v38; // r8
  int v39; // r9d
  int j; // edx
  SIZE_T v41; // rbx
  WCHAR *Heap; // rax
  DWORD v43; // eax
  int v45; // [rsp+20h] [rbp-338h]
  DWORD v46; // [rsp+30h] [rbp-328h]
  UINT v48; // [rsp+38h] [rbp-320h]
  _WORD *v49; // [rsp+40h] [rbp-318h]
  void *Src; // [rsp+48h] [rbp-310h]
  _WORD *v51; // [rsp+50h] [rbp-308h]
  WCHAR *v52; // [rsp+50h] [rbp-308h]
  WCHAR *P; // [rsp+58h] [rbp-300h]
  char v55[44]; // [rsp+C0h] [rbp-298h] BYREF
  wchar_t String[274]; // [rsp+ECh] [rbp-26Ch] BYREF

  v4 = lpszLongPath;
  v6 = 0;
  v46 = 0;
  v49 = 0LL;
  v51 = 0LL;
  v7 = 0LL;
  Src = 0LL;
  v8 = 0LL;
  P = 0LL;
  memset_0(v55, 0, 0x250uLL);
  if ( !lpszShortPath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v9 = SetErrorMode(0x8001u);
  v48 = v9;
  if ( GetFileAttributesW(lpszShortPath) != -1 )
  {
    v10 = (_WORD *)SkipPathTypeIndicator_U(lpszShortPath);
    v11 = v10;
    if ( !v10 || !*v10 )
      goto LABEL_103;
    v12 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v13 = *v11;
        if ( *v11 != 47 && v13 != 92 )
          break;
        ++v11;
      }
      if ( !v13 )
        break;
      for ( i = v11 + 1; ; ++i )
      {
        v15 = *i;
        if ( !*i || v15 == 92 || v15 == 47 )
          break;
      }
      v38 = i - v11;
      if ( (_DWORD)v38 && (int)v38 <= 12 && *v11 != 46 )
      {
        v39 = 0;
        for ( j = 0; ; ++j )
        {
          if ( j >= (int)v38 )
          {
            v12 = 1;
            goto LABEL_89;
          }
          if ( v11[j] == 46 )
          {
            if ( v39 || (int)v38 - j - 1 > 3 )
            {
LABEL_97:
              v12 = 0;
              goto LABEL_89;
            }
            v39 = 1;
          }
          if ( j >= 8 && !v39 )
            goto LABEL_97;
        }
      }
      v12 = 0;
LABEL_89:
      if ( v12 )
      {
        v49 = v11;
        v51 = i;
        break;
      }
      if ( !*i )
        break;
      v11 = i + 1;
    }
    if ( !v12 )
    {
LABEL_103:
      v43 = wcslen(lpszShortPath);
      v6 = v43;
      v46 = v43;
      if ( cchBuffer > v43 && v4 )
      {
        if ( v4 != lpszShortPath )
          memmove_0(v4, lpszShortPath, 2LL * (v43 + 1));
      }
      else
      {
        v6 = v43 + 1;
        v46 = v43 + 1;
      }
      goto LABEL_108;
    }
    v41 = 2LL * ((unsigned int)wcslen(lpszShortPath) + 1);
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, v41);
    v8 = Heap;
    P = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      v6 = 0;
      v7 = 0LL;
      goto LABEL_108;
    }
    memmove_0(Heap, lpszShortPath, v41);
    v16 = (wchar_t *)&v8[v49 - lpszShortPath];
    v17 = (WCHAR *)&v8[v51 - lpszShortPath];
    v52 = v17;
    if ( cchBuffer && lpszLongPath )
    {
      if ( lpszLongPath < lpszShortPath )
        goto LABEL_69;
      if ( lpszLongPath < &lpszShortPath[v41 / 2] )
      {
        v18 = cchBuffer;
LABEL_75:
        v37 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2LL * v18);
        v7 = v37;
        Src = v37;
        if ( !v37 )
        {
          RtlSetLastWin32Error(8u);
          v6 = 0;
          v8 = P;
          v9 = v48;
          goto LABEL_108;
        }
        v4 = (LPWSTR)v37;
        v17 = v52;
        v8 = P;
LABEL_16:
        v19 = v8;
        v6 = 0;
        while ( 1 )
        {
          v20 = v16 - v19;
          v21 = v20 + v6;
          if ( (_DWORD)v20 && v18 > v21 )
          {
            v36 = 2LL * (unsigned int)v20;
            memmove_0(v4, v19, v36);
            v4 = (LPWSTR)((char *)v4 + v36);
          }
          v22 = *v17;
          *v17 = 0;
          FirstFile = InternalFindFirstFileExW(v8, v45, 0);
          if ( FirstFile == -1 )
          {
            IsBrokeredCreateDirectoryWPresent(v24);
            FirstFile = -1LL;
          }
          *v17 = v22;
          if ( FirstFile == -1 )
            break;
          FindClose((HANDLE)FirstFile);
          LODWORD(v25) = wcslen(String);
          if ( (_DWORD)v25 )
            v16 = String;
          else
            v25 = v17 - v16;
          v6 = v25 + v21;
          v46 = v6;
          v18 = cchBuffer;
          if ( cchBuffer > v6 && lpszLongPath )
          {
            v35 = 2LL * (unsigned int)v25;
            memmove_0(v4, v16, v35);
            v4 = (LPWSTR)((char *)v4 + v35);
            v18 = cchBuffer;
          }
          v19 = v17;
          if ( *v17 )
          {
            v26 = 0;
            v27 = v17;
            v28 = 0;
LABEL_26:
            while ( 1 )
            {
              v29 = *v27;
              if ( *v27 != 47 && v29 != 92 )
                break;
              ++v27;
            }
            if ( v29 )
            {
              for ( k = v27 + 1; ; ++k )
              {
                v31 = *k;
                if ( !*k || v31 == 92 || v31 == 47 )
                  break;
              }
              v32 = k - v27;
              if ( !(_DWORD)v32 || (int)v32 > 12 || *v27 == 46 )
                goto LABEL_55;
              for ( m = 0; ; ++m )
              {
                if ( m >= (int)v32 )
                {
                  v28 = 1;
                  v26 = 0;
                  goto LABEL_43;
                }
                if ( v27[m] == 46 )
                {
                  if ( v26 || (int)v32 - m - 1 > 3 )
                  {
LABEL_54:
                    v26 = 0;
LABEL_55:
                    v28 = 0;
LABEL_43:
                    if ( v28 )
                    {
                      v16 = v27;
                      v17 = k;
                    }
                    else if ( *k )
                    {
                      v27 = k + 1;
                      goto LABEL_26;
                    }
                    break;
                  }
                  v26 = 1;
                }
                if ( m >= 8 && !v26 )
                  goto LABEL_54;
              }
            }
            if ( v28 )
              continue;
          }
          if ( v6 )
          {
            v34 = wcslen(v19);
            v6 += v34;
            v46 = v6;
            if ( v18 > v6 && lpszLongPath )
            {
              memmove_0(v4, v19, 2LL * (unsigned int)(v34 + 1));
              v7 = Src;
              if ( Src )
              {
                memmove_0(lpszLongPath, Src, 2LL * (v6 + 1));
                v9 = v48;
                goto LABEL_108;
              }
              goto LABEL_66;
            }
            v46 = ++v6;
          }
          v7 = Src;
LABEL_66:
          v9 = v48;
          goto LABEL_108;
        }
        v6 = 0;
        v46 = 0;
        v7 = Src;
        v9 = v48;
        goto LABEL_108;
      }
      if ( lpszLongPath < lpszShortPath )
      {
LABEL_69:
        v18 = cchBuffer;
        if ( &lpszLongPath[cchBuffer] < lpszShortPath )
          goto LABEL_16;
        goto LABEL_75;
      }
    }
    v18 = cchBuffer;
    goto LABEL_16;
  }
LABEL_108:
  if ( v8 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v6 = v46;
    v7 = Src;
  }
  if ( v7 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    v6 = v46;
  }
  SetErrorMode(v9);
  return v6;
}
