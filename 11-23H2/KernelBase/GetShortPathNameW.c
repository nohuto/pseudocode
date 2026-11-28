/*
 * XREFs of GetShortPathNameW @ 0x18003D590
 * Callers:
 *     <none>
 * Callees:
 *     GetFileAttributesW @ 0x180032230 (GetFileAttributesW.c)
 *     StringCchCopyNW @ 0x18003A6A0 (StringCchCopyNW.c)
 *     SetErrorMode @ 0x18003DA10 (SetErrorMode.c)
 *     FindLFNorSFN_U @ 0x18003DAD0 (FindLFNorSFN_U.c)
 *     SkipPathTypeIndicator_U @ 0x18003DD90 (SkipPathTypeIndicator_U.c)
 *     FindFirstFileExW @ 0x18003DE40 (FindFirstFileExW.c)
 *     FindClose @ 0x18003E5C0 (FindClose.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 */

DWORD __stdcall GetShortPathNameW(LPCWSTR lpszLongPath, LPWSTR lpszShortPath, DWORD cchBuffer)
{
  __int64 v3; // r13
  UINT v6; // r14d
  _WORD *v7; // rax
  __int64 v8; // r14
  DWORD v9; // edi
  DWORD v10; // eax
  const void *v11; // rdx
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // r15d
  wchar_t *Heap; // rax
  wchar_t *v17; // rdi
  char *v18; // r12
  LPWSTR v19; // r15
  __int64 v20; // r8
  WCHAR *v21; // r13
  __int64 v22; // rax
  size_t v23; // rbx
  __int16 v24; // bx
  HANDLE FirstFile; // rax
  __int64 v26; // rax
  size_t v27; // rbx
  PVOID v28; // rax
  DWORD v30; // [rsp+30h] [rbp-2E8h]
  UINT uMode; // [rsp+34h] [rbp-2E4h]
  WCHAR *Src; // [rsp+38h] [rbp-2E0h]
  void *v34; // [rsp+48h] [rbp-2D0h] BYREF
  PVOID P; // [rsp+50h] [rbp-2C8h]
  char *v36; // [rsp+58h] [rbp-2C0h] BYREF
  LPWSTR v37; // [rsp+60h] [rbp-2B8h]
  __int64 v38; // [rsp+68h] [rbp-2B0h]
  WCHAR *v39; // [rsp+70h] [rbp-2A8h]
  _BYTE FindFileData[564]; // [rsp+80h] [rbp-298h] BYREF
  _WORD v41[14]; // [rsp+2B4h] [rbp-64h] BYREF

  v3 = cchBuffer;
  P = 0LL;
  Src = 0LL;
  v30 = 0;
  if ( !lpszLongPath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v6 = SetErrorMode(0x8001u);
  uMode = v6;
  if ( GetFileAttributesW(lpszLongPath) == -1 && (!NtCurrentPeb() || (NtCurrentPeb()->AppCompatFlags.LowPart & 1) == 0) )
  {
    v9 = 0;
    v30 = 0;
    goto LABEL_57;
  }
  v7 = (_WORD *)SkipPathTypeIndicator_U(lpszLongPath);
  if ( v7 && *v7 && (unsigned int)FindLFNorSFN_U(v7, &v34, &v36, 1LL) )
  {
    v12 = -1LL;
    v13 = -1LL;
    do
      ++v13;
    while ( lpszLongPath[v13] );
    v14 = (unsigned int)(v13 + 1);
    v15 = v14;
    v38 = (unsigned int)v14;
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2 * v14);
    Src = Heap;
    if ( !Heap )
      goto LABEL_48;
    v17 = Heap;
    StringCchCopyNW(Heap, v15, lpszLongPath, v15);
    v34 = &v17[((_BYTE *)v34 - (_BYTE *)lpszLongPath) >> 1];
    v18 = (char *)&v17[(v36 - (char *)lpszLongPath) >> 1];
    v36 = v18;
    v19 = lpszShortPath;
    v37 = lpszShortPath;
    if ( !(_DWORD)v3 || !lpszShortPath )
      goto LABEL_21;
    if ( lpszShortPath >= lpszLongPath )
    {
      if ( lpszShortPath < &lpszLongPath[v38] )
      {
        v20 = v3;
LABEL_51:
        v28 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2 * v20);
        P = v28;
        if ( v28 )
        {
          v19 = (LPWSTR)v28;
          v37 = (LPWSTR)v28;
          v18 = v36;
          goto LABEL_21;
        }
LABEL_48:
        RtlSetLastWin32Error(8u);
        v9 = 0;
        goto LABEL_13;
      }
      if ( lpszShortPath >= lpszLongPath )
        goto LABEL_21;
    }
    v20 = v3;
    if ( &lpszShortPath[v3] < lpszLongPath )
    {
LABEL_21:
      v21 = Src;
      v39 = Src;
      v9 = 0;
      while ( 1 )
      {
        v22 = ((_BYTE *)v34 - (_BYTE *)v21) >> 1;
        if ( (_DWORD)v22 )
        {
          v9 += v22;
          if ( cchBuffer > v9 )
          {
            if ( lpszShortPath )
            {
              v23 = 2LL * (unsigned int)v22;
              memmove_0(v19, v21, v23);
              v19 = (LPWSTR)((char *)v19 + v23);
              v37 = v19;
            }
          }
        }
        v24 = *(_WORD *)v18;
        *(_WORD *)v18 = 0;
        FirstFile = FindFirstFileExW(Src, FindExInfoStandard, FindFileData, FindExSearchNameMatch, 0LL, 0);
        *(_WORD *)v18 = v24;
        if ( FirstFile == (HANDLE)-1LL )
          break;
        FindClose(FirstFile);
        v26 = -1LL;
        do
          ++v26;
        while ( v41[v26] );
        if ( (_DWORD)v26 )
          v34 = v41;
        else
          v26 = (v18 - (_BYTE *)v34) >> 1;
        v9 += v26;
        v30 = v9;
        if ( cchBuffer > v9 && lpszShortPath )
        {
          v27 = 2LL * (unsigned int)v26;
          memmove_0(v19, v34, v27);
          v19 = (LPWSTR)((char *)v19 + v27);
          v37 = v19;
        }
        v21 = (WCHAR *)v18;
        v39 = (WCHAR *)v18;
        if ( !*(_WORD *)v18 || !(unsigned int)FindLFNorSFN_U(v18, &v34, &v36, 1LL) )
          goto LABEL_36;
        v18 = v36;
      }
      v9 = 0;
      v30 = 0;
LABEL_36:
      if ( !v9 )
        goto LABEL_13;
      do
        ++v12;
      while ( v21[v12] );
      v9 += v12;
      v30 = v9;
      if ( cchBuffer > v9 && lpszShortPath )
      {
        memmove_0(v19, v21, 2LL * (unsigned int)(v12 + 1));
        v11 = P;
        if ( !P )
          goto LABEL_13;
        v10 = v9 + 1;
        goto LABEL_12;
      }
LABEL_56:
      v30 = ++v9;
      goto LABEL_13;
    }
    goto LABEL_51;
  }
  v8 = -1LL;
  do
    ++v8;
  while ( lpszLongPath[v8] );
  v9 = v8;
  v30 = v8;
  if ( (unsigned int)v3 <= (unsigned int)v8 || !lpszShortPath )
    goto LABEL_56;
  if ( lpszShortPath != lpszLongPath )
  {
    v10 = v8 + 1;
    v11 = lpszLongPath;
LABEL_12:
    memmove_0(lpszShortPath, v11, 2LL * v10);
  }
LABEL_13:
  v6 = uMode;
LABEL_57:
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v9 = v30;
  }
  if ( Src )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    v9 = v30;
  }
  SetErrorMode(v6);
  return v9;
}
