/*
 * XREFs of GetFinalPathNameByHandleW
 * Callers:
 *     SmpPathCanBeTrustedIsNotARedirection
 * Callees:
 *     BasepGetFileNameInformation
 *     BasepGetObjectNTName
 *     BasepGetVolumeDosLetterNameFromNTName
 *     GetLongPathNameW
 *     memmove_0
 *     StringCchCatW
 *     StringCchCopyW
 */

DWORD GetFinalPathNameByHandleW(HANDLE hFile, LPWSTR lpszFilePath, DWORD cchFilePath, DWORD dwFlags)
{
  __int64 v4; // rbx
  DWORD v5; // r14d
  DWORD v8; // edi
  ULONG v9; // ecx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  const wchar_t *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned __int64 v18; // r14
  PVOID Heap; // rax
  wchar_t *v20; // rsi
  STRSAFE_LPCWSTR v21; // r12
  DWORD v22; // r14d
  DWORD LongPathNameW; // eax
  __int64 v24; // rax
  __int64 v25; // r8
  const wchar_t *v26; // r11
  __int64 v27; // rax
  DWORD v28; // eax
  const wchar_t *v29; // r8
  STRSAFE_LPCWSTR pszSrc; // [rsp+20h] [rbp-20h] BYREF
  PVOID BaseAddress; // [rsp+28h] [rbp-18h] BYREF
  PVOID Src; // [rsp+30h] [rbp-10h] BYREF
  STRSAFE_LPCWSTR v34; // [rsp+80h] [rbp+40h] BYREF
  size_t cchDest; // [rsp+90h] [rbp+50h]

  LODWORD(cchDest) = cchFilePath;
  v4 = -1LL;
  pszSrc = 0LL;
  v5 = cchFilePath;
  v34 = 0LL;
  Src = 0LL;
  v8 = 0;
  if ( hFile == (HANDLE)-1LL )
  {
    RtlSetLastWin32Error(6u);
    return v8;
  }
  if ( (unsigned int)BasepGetObjectNTName(hFile, (const void ***)&Src)
    && (unsigned int)BasepGetFileNameInformation(hFile, FileNameInformation, &v34) )
  {
    if ( *v34 == 92 )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( *((_WORD *)Src + v10) );
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( v34[v11] );
      if ( v11 < v10 )
      {
        v12 = -1LL;
        do
        {
          ++v12;
        }
        while ( *((_WORD *)Src + v12) );
        v13 = -1LL;
        do
        {
          ++v13;
        }
        while ( v34[v13] );
        v14 = v12 - v13;
        v15 = (const wchar_t *)Src;
        *((_WORD *)Src + v14) = 0;
        if ( !(unsigned int)BasepGetVolumeDosLetterNameFromNTName(v15, &pszSrc) )
        {
          goto LABEL_50;
        }
        BaseAddress = 0LL;
        if ( (unsigned int)BasepGetFileNameInformation(hFile, FileNormalizedNameInformation, &BaseAddress) )
        {
          RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, (PVOID)v34);
        }
        else
        {
          if ( LODWORD(KeGetPcr()->NtTib.Self[1].Self) != 87
            && LODWORD(KeGetPcr()->NtTib.Self[1].Self) != 124
            && LODWORD(KeGetPcr()->NtTib.Self[1].Self) != 50 )
          {
            goto LABEL_50;
          }
          v16 = -1LL;
          do
          {
            ++v16;
          }
          while ( pszSrc[v16] );
          v17 = -1LL;
          do
          {
            ++v17;
          }
          while ( v34[v17] );
          v18 = 2 * (v5 + (_DWORD)v16 + (_DWORD)v17) + 2;
          Heap = RtlAllocateHeap(
                   *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                   KernelBaseGlobalData,
                   (unsigned int)v18);
          BaseAddress = Heap;
          v20 = (wchar_t *)Heap;
          if ( !Heap )
          {
            RtlSetLastWin32Error(8u);
            goto LABEL_50;
          }
          v21 = pszSrc;
          StringCchCopyW((STRSAFE_LPWSTR)Heap, v18 >> 1, pszSrc);
          StringCchCatW(v20, v18 >> 1, v34);
          v22 = (unsigned int)v18 >> 1;
          LongPathNameW = GetLongPathNameW(v20, v20, v22);
          if ( !LongPathNameW )
          {
            RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, BaseAddress);
            goto LABEL_50;
          }
          if ( LongPathNameW >= v22 )
          {
            v8 = LongPathNameW + 1;
            RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, BaseAddress);
            v9 = 0;
            goto LABEL_7;
          }
          v24 = -1LL;
          do
          {
            ++v24;
          }
          while ( v21[v24] );
          v25 = -1LL;
          do
          {
            ++v25;
          }
          while ( v20[v25] );
          memmove_0(v20, &v20[(unsigned int)v24], 2 * (1LL - (unsigned int)v24 + v25));
          RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, (PVOID)v34);
          v5 = cchDest;
        }
        v26 = (const wchar_t *)BaseAddress;
        v34 = (STRSAFE_LPCWSTR)BaseAddress;
        if ( pszSrc )
        {
          v27 = -1LL;
          do
          {
            ++v27;
          }
          while ( pszSrc[v27] );
        }
        else
        {
          LODWORD(v27) = 0;
        }
        do
        {
          ++v4;
        }
        while ( *((_WORD *)BaseAddress + v4) );
        v8 = v27 + v4;
        v28 = v27 + v4 + 1;
        if ( v28 <= v5 )
        {
          v29 = pszSrc;
          *lpszFilePath = 0;
          if ( v29 )
          {
            StringCchCopyW(lpszFilePath, v5, v29);
          }
          StringCchCatW(lpszFilePath, v5, v26);
          goto LABEL_50;
        }
        v8 = v28;
        v9 = 8;
        goto LABEL_7;
      }
      v9 = 161;
    }
    else
    {
      v9 = 5;
    }
LABEL_7:
    RtlSetLastWin32Error(v9);
  }
LABEL_50:
  if ( Src )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Src);
  }
  if ( v34 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, (PVOID)v34);
  }
  if ( pszSrc )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, (PVOID)pszSrc);
  }
  return v8;
}
