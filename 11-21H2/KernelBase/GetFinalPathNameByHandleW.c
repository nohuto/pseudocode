/*
 * XREFs of GetFinalPathNameByHandleW @ 0x180092920
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x1800419D0 (BasepGetVolumeNameFromReparsePoint.c)
 *     ??R?$__func@V_lambda_9a6078e406d4e3573af6aa9c2f697a76_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x180129780 (--R-$__func@V_lambda_9a6078e406d4e3573af6aa9c2f697a76_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 *     GetFinalPathNameByHandleA @ 0x1801458E0 (GetFinalPathNameByHandleA.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800350DC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     GetLongPathNameW @ 0x180088A70 (GetLongPathNameW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x1800925F0 (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetFileNameInformation @ 0x180092C04 (BasepGetFileNameInformation.c)
 *     BasepGetObjectNTName @ 0x180092CDC (BasepGetObjectNTName.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x180092DB4 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     memmove_0 @ 0x1800C6063 (memmove_0.c)
 */

DWORD __stdcall GetFinalPathNameByHandleW(HANDLE hFile, LPWSTR lpszFilePath, DWORD cchFilePath, DWORD dwFlags)
{
  __int64 v4; // rdi
  char v5; // r13
  DWORD v7; // r15d
  char *v8; // rsi
  DWORD v9; // r8d
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // ax
  int v12; // r14d
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  DWORD v18; // eax
  __int64 v19; // r11
  const wchar_t *v20; // r8
  ULONG v22; // ecx
  ULONG v23; // ecx
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // r13d
  PVOID Heap; // rax
  unsigned __int16 *v28; // r14
  ULONG v29; // ecx
  DWORD LongPathNameW; // ebx
  _WORD *v31; // rsi
  STRSAFE_LPCWSTR v32; // r12
  const wchar_t *v33; // r8
  DWORD v34; // r13d
  __int64 v35; // rax
  int v36; // ebx
  __int64 v37; // rax
  __int64 v38; // r8
  PVOID v39; // [rsp+28h] [rbp-18h] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+30h] [rbp-10h] BYREF
  PVOID v41; // [rsp+38h] [rbp-8h]
  PVOID P; // [rsp+80h] [rbp+40h]

  v4 = -1LL;
  pszSrc = 0LL;
  v5 = dwFlags;
  P = 0LL;
  v7 = 0;
  v8 = 0LL;
  if ( hFile == (HANDLE)-1LL )
  {
    v22 = 6;
LABEL_53:
    RtlSetLastWin32Error(v22);
    return v7;
  }
  v9 = dwFlags & 1;
  if ( (dwFlags & 2) != 0 )
    v9 = 2;
  v10 = (dwFlags & 1) + 1;
  if ( (dwFlags & 2) == 0 )
    v10 = dwFlags & 1;
  v11 = v10 + 1;
  if ( (dwFlags & 4) == 0 )
    v11 = v10;
  if ( v11 > 1u )
  {
    v22 = 87;
    goto LABEL_53;
  }
  v12 = 0;
  if ( (dwFlags & 4) == 0 )
    v12 = v9;
  if ( !v11 )
    v12 = 3;
  if ( !(unsigned int)BasepGetObjectNTName(hFile) )
    goto LABEL_40;
  v8 = 0LL;
  if ( !(unsigned int)BasepGetFileNameInformation(hFile, FileNameInformation) )
    goto LABEL_40;
  if ( MEMORY[0] != 92 )
  {
    RtlSetLastWin32Error(5u);
    goto LABEL_40;
  }
  v13 = -1LL;
  do
    ++v13;
  while ( *(_WORD *)(2 * v13) );
  v14 = -1LL;
  do
    ++v14;
  while ( *(_WORD *)(2 * v14) );
  if ( v14 >= v13 )
  {
    v23 = 161;
    goto LABEL_57;
  }
  v15 = -1LL;
  do
    ++v15;
  while ( *(_WORD *)(2 * v15) );
  v16 = -1LL;
  do
    ++v16;
  while ( *(_WORD *)(2 * v16) );
  *(_WORD *)(2 * (v15 - v16)) = 0;
  if ( v12 == 1 )
  {
    if ( (unsigned int)BasepGetVolumeGUIDFromNTName(0LL, &pszSrc) )
      goto LABEL_29;
    if ( GetLastError() != 1 )
      goto LABEL_40;
    v23 = 3;
LABEL_57:
    RtlSetLastWin32Error(v23);
    goto LABEL_40;
  }
  if ( v12 == 2 )
  {
    pszSrc = 0LL;
  }
  else if ( v12 == 3 && !(unsigned int)BasepGetVolumeDosLetterNameFromNTName(0LL) )
  {
    goto LABEL_40;
  }
LABEL_29:
  if ( (v5 & 8) != 0 )
  {
LABEL_32:
    if ( pszSrc )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( pszSrc[v17] );
    }
    else
    {
      LODWORD(v17) = 0;
    }
    do
      ++v4;
    while ( *(_WORD *)&v8[2 * v4] );
    v7 = v17 + v4;
    v18 = v17 + v4 + 1;
    if ( v18 > cchFilePath )
    {
      v7 = v18;
      RtlSetLastWin32Error(8u);
    }
    else
    {
      v19 = cchFilePath;
      v20 = pszSrc;
      *lpszFilePath = 0;
      if ( v20 )
        StringCchCopyW(lpszFilePath, cchFilePath, v20);
      StringCchCatW(lpszFilePath, v19, v8);
    }
    goto LABEL_40;
  }
  v41 = 0LL;
  v39 = 0LL;
  if ( (unsigned int)BasepGetFileNameInformation(hFile, FileNormalizedNameInformation) )
  {
LABEL_31:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
    v8 = (char *)v41;
    P = v41;
    goto LABEL_32;
  }
  if ( GetLastError() == 87 || GetLastError() == 124 || GetLastError() == 50 )
  {
    if ( (v12 & 0xFFFFFFFD) != 0 )
      goto LABEL_71;
    if ( !(unsigned int)BasepGetVolumeDosLetterNameFromNTName((void *)pszSrc) && GetLastError() == 8
      || !(unsigned int)BasepGetVolumeGUIDFromNTName(pszSrc, &v39) )
    {
      goto LABEL_40;
    }
    if ( !v39 )
    {
LABEL_71:
      v24 = -1LL;
      do
        ++v24;
      while ( pszSrc[v24] );
    }
    else
    {
      v24 = -1LL;
      do
        ++v24;
      while ( *((_WORD *)v39 + v24) );
    }
    v25 = -1LL;
    do
      ++v25;
    while ( *(_WORD *)(2 * v25) );
    v26 = 2 * (cchFilePath + v24 + v25) + 2;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v26);
    v41 = Heap;
    v28 = (unsigned __int16 *)Heap;
    if ( Heap )
    {
      v31 = v39;
      v32 = pszSrc;
      v33 = pszSrc;
      if ( v39 )
        v33 = (const wchar_t *)v39;
      StringCchCopyW((STRSAFE_LPWSTR)Heap, (unsigned __int64)v26 >> 1, v33);
      StringCchCatW(v28, (unsigned __int64)v26 >> 1, 0LL);
      v34 = v26 >> 1;
      LongPathNameW = GetLongPathNameW(v28, v28, v34);
      if ( !LongPathNameW )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v41);
        if ( v39 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v39);
        goto LABEL_83;
      }
      if ( LongPathNameW < v34 )
      {
        v37 = -1LL;
        if ( v31 )
        {
          do
            ++v37;
          while ( v31[v37] );
        }
        else
        {
          do
            ++v37;
          while ( v32[v37] );
        }
        v38 = -1LL;
        do
          ++v38;
        while ( v28[v38] );
        memmove_0(v28, &v28[(unsigned int)v37], 2 * (1LL - (unsigned int)v37 + v38));
        if ( v31 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v39);
        goto LABEL_31;
      }
      if ( v31 )
      {
        v35 = -1LL;
        do
          ++v35;
        while ( v31[v35] );
        v36 = LongPathNameW - v35;
        if ( v32 )
        {
          do
            ++v4;
          while ( v32[v4] );
        }
        else
        {
          LODWORD(v4) = 0;
        }
        LongPathNameW = v4 + v36;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v39);
      }
      v7 = LongPathNameW + 1;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v41);
      v29 = 0;
    }
    else
    {
      if ( v39 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v39);
      v29 = 8;
    }
    RtlSetLastWin32Error(v29);
LABEL_83:
    v8 = 0LL;
  }
LABEL_40:
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( pszSrc )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)pszSrc);
  return v7;
}
