/*
 * XREFs of GetLongPathNameW @ 0x180088A70
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x180092920 (GetFinalPathNameByHandleW.c)
 *     GetLongPathNameA @ 0x1801114E0 (GetLongPathNameA.c)
 * Callees:
 *     GetFileAttributesW @ 0x180044380 (GetFileAttributesW.c)
 *     SetErrorMode @ 0x180089830 (SetErrorMode.c)
 *     FindLFNorSFN_U @ 0x1800898F0 (FindLFNorSFN_U.c)
 *     SkipPathTypeIndicator_U @ 0x180089BD8 (SkipPathTypeIndicator_U.c)
 *     FindFirstFileExW @ 0x180089C90 (FindFirstFileExW.c)
 *     FindClose @ 0x180089CD0 (FindClose.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memmove_0 @ 0x1800C6063 (memmove_0.c)
 */

DWORD __stdcall GetLongPathNameW(LPCWSTR lpszShortPath, LPWSTR lpszLongPath, DWORD cchBuffer)
{
  DWORD v6; // edi
  WCHAR *v7; // r15
  UINT v8; // esi
  _WORD *v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rax
  SIZE_T v12; // rdi
  WCHAR *Heap; // rax
  char *v14; // r12
  LPWSTR v15; // r13
  DWORD v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rax
  DWORD v19; // edi
  size_t v20; // rbx
  __int16 v21; // bx
  HANDLE FirstFile; // rax
  __int64 v23; // rax
  size_t v24; // rbx
  PVOID v25; // rax
  __int64 v26; // rsi
  DWORD v28; // [rsp+30h] [rbp-2D8h]
  UINT v29; // [rsp+34h] [rbp-2D4h]
  WCHAR *lpFileName; // [rsp+40h] [rbp-2C8h]
  void *Src; // [rsp+48h] [rbp-2C0h] BYREF
  PVOID P; // [rsp+50h] [rbp-2B8h]
  char *v34; // [rsp+58h] [rbp-2B0h] BYREF
  LPWSTR v35; // [rsp+60h] [rbp-2A8h]
  char *v36; // [rsp+68h] [rbp-2A0h]
  char FindFileData[44]; // [rsp+70h] [rbp-298h] BYREF
  _WORD v38[274]; // [rsp+9Ch] [rbp-26Ch] BYREF

  v6 = 0;
  v28 = 0;
  Src = 0LL;
  v34 = 0LL;
  P = 0LL;
  v7 = 0LL;
  lpFileName = 0LL;
  if ( !lpszShortPath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v8 = SetErrorMode(0x8001u);
  v29 = v8;
  if ( GetFileAttributesW(lpszShortPath) != -1 )
  {
    v9 = (_WORD *)SkipPathTypeIndicator_U(lpszShortPath);
    if ( !v9 || !*v9 || !(unsigned int)FindLFNorSFN_U(v9, &Src, &v34, 0LL) )
    {
      v26 = -1LL;
      do
        ++v26;
      while ( lpszShortPath[v26] );
      v6 = v26;
      v28 = v26;
      if ( cchBuffer > (unsigned int)v26 && lpszLongPath )
      {
        if ( lpszLongPath != lpszShortPath )
          memmove_0(lpszLongPath, lpszShortPath, 2LL * (unsigned int)(v26 + 1));
      }
      else
      {
        v6 = v26 + 1;
        v28 = v26 + 1;
      }
      goto LABEL_35;
    }
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( lpszShortPath[v11] );
    v12 = 2LL * (unsigned int)(v11 + 1);
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, v12);
    v7 = Heap;
    lpFileName = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      v6 = 0;
      goto LABEL_35;
    }
    memmove_0(Heap, lpszShortPath, v12);
    Src = &v7[((_BYTE *)Src - (_BYTE *)lpszShortPath) >> 1];
    v14 = (char *)&v7[(v34 - (char *)lpszShortPath) >> 1];
    v34 = v14;
    v15 = lpszLongPath;
    v35 = lpszLongPath;
    v16 = cchBuffer;
    if ( !cchBuffer || !lpszLongPath )
      goto LABEL_13;
    if ( lpszLongPath >= lpszShortPath )
    {
      if ( lpszLongPath < &lpszShortPath[v12 / 2] )
      {
        v17 = cchBuffer;
LABEL_38:
        v25 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2 * v17);
        P = v25;
        if ( !v25 )
        {
          RtlSetLastWin32Error(8u);
          v6 = 0;
LABEL_34:
          v7 = lpFileName;
LABEL_35:
          v8 = v29;
          goto LABEL_55;
        }
        v15 = (LPWSTR)v25;
        v35 = (LPWSTR)v25;
        v14 = v34;
        v7 = lpFileName;
        v16 = cchBuffer;
LABEL_13:
        v36 = (char *)v7;
        v6 = 0;
        while ( 1 )
        {
          v18 = ((_BYTE *)Src - (_BYTE *)v7) >> 1;
          v19 = v18 + v6;
          if ( (_DWORD)v18 && v16 > v19 )
          {
            v20 = 2LL * (unsigned int)v18;
            memmove_0(v15, v7, v20);
            v15 = (LPWSTR)((char *)v15 + v20);
            v35 = v15;
          }
          v21 = *(_WORD *)v14;
          *(_WORD *)v14 = 0;
          FirstFile = FindFirstFileExW(lpFileName, FindExInfoStandard, FindFileData, FindExSearchNameMatch, 0LL, 0);
          *(_WORD *)v14 = v21;
          if ( FirstFile == (HANDLE)-1LL )
            break;
          FindClose(FirstFile);
          v23 = -1LL;
          do
            ++v23;
          while ( v38[v23] );
          if ( (_DWORD)v23 )
            Src = v38;
          else
            v23 = (v14 - (_BYTE *)Src) >> 1;
          v6 = v23 + v19;
          v28 = v6;
          if ( cchBuffer > v6 && lpszLongPath )
          {
            v24 = 2LL * (unsigned int)v23;
            memmove_0(v15, Src, v24);
            v15 = (LPWSTR)((char *)v15 + v24);
            v35 = v15;
          }
          v7 = (WCHAR *)v14;
          v36 = v14;
          if ( !*(_WORD *)v14 || !(unsigned int)FindLFNorSFN_U(v14, &Src, &v34, 0LL) )
            goto LABEL_28;
          v14 = v34;
          v16 = cchBuffer;
        }
        v6 = 0;
        v28 = 0;
LABEL_28:
        if ( v6 )
        {
          do
            ++v10;
          while ( v7[v10] );
          v6 += v10;
          v28 = v6;
          if ( cchBuffer > v6 && lpszLongPath )
          {
            memmove_0(v15, v7, 2LL * (unsigned int)(v10 + 1));
            if ( P )
              memmove_0(lpszLongPath, P, 2LL * (v6 + 1));
          }
          else
          {
            v28 = ++v6;
          }
        }
        goto LABEL_34;
      }
      if ( lpszLongPath >= lpszShortPath )
        goto LABEL_13;
    }
    v17 = cchBuffer;
    if ( &lpszLongPath[cchBuffer] < lpszShortPath )
      goto LABEL_13;
    goto LABEL_38;
  }
LABEL_55:
  if ( v7 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpFileName);
    v6 = v28;
  }
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v6 = v28;
  }
  SetErrorMode(v8);
  return v6;
}
