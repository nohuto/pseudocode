/*
 * XREFs of GetFinalPathNameByHandleW @ 0x180020EA0
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18001DD30 (BasepGetVolumeNameFromReparsePoint.c)
 *     GetFinalPathNameByHandleA @ 0x18010ADA0 (GetFinalPathNameByHandleA.c)
 *     RetrieveFinalPathName @ 0x180112AB8 (RetrieveFinalPathName.c)
 *     ??R?$__func@V_lambda_886b3c00af32abd9391db67bbe19760d_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x180150570 (--R-$__func@V_lambda_886b3c00af32abd9391db67bbe19760d_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 *     BasepGetFileRedirectionStatus @ 0x180192784 (BasepGetFileRedirectionStatus.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18001F860 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetLongPathNameW @ 0x18005A1C0 (GetLongPathNameW.c)
 *     StringCchCopyW @ 0x18005D160 (StringCchCopyW.c)
 *     StringCchCatW @ 0x1800914F0 (StringCchCatW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x1800EFAD8 (BasepGetVolumeGUIDFromNTName.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

DWORD __stdcall GetFinalPathNameByHandleW(HANDLE hFile, LPWSTR lpszFilePath, DWORD cchFilePath, DWORD dwFlags)
{
  int *v4; // rdi
  DWORD v6; // r12d
  DWORD v8; // r8d
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // ax
  ULONG v11; // ebx
  int v12; // r15d
  bool v13; // zf
  const void **v14; // r14
  int v15; // eax
  ULONG v16; // r12d
  ULONG v17; // ebx
  int *Heap; // rax
  int v19; // eax
  int v20; // ecx
  unsigned __int64 v21; // rbx
  size_t v22; // rbx
  size_t v23; // rbx
  unsigned int v24; // r13d
  int v25; // ebx
  __int64 v26; // rcx
  LPWSTR v27; // rdx
  signed __int64 v28; // r9
  WCHAR v29; // ax
  LPWSTR v30; // rax
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  LPWSTR v33; // rax
  unsigned __int64 v34; // r9
  WCHAR *v35; // rax
  unsigned __int64 v36; // r8
  __int64 v37; // rcx
  signed __int64 v38; // r9
  WCHAR v39; // dx
  WCHAR *v40; // rcx
  const void **v41; // r8
  const void **v43; // rax
  int v44; // eax
  int v45; // ecx
  unsigned __int64 v46; // rbx
  ULONG v47; // ecx
  const wchar_t *v48; // rcx
  int v49; // ebx
  int v50; // eax
  unsigned int v51; // r12d
  wchar_t *v52; // rax
  const wchar_t *v53; // r14
  wchar_t *v54; // r15
  const wchar_t *v55; // r8
  size_t v56; // rbx
  STRSAFE_LPWSTR v57; // r10
  DWORD v58; // r12d
  DWORD LongPathNameW; // eax
  DWORD v60; // ebx
  const wchar_t *v61; // rcx
  __int64 v62; // rbx
  size_t v63; // rax
  wchar_t *v64; // r14
  wchar_t *v65; // rcx
  int v66; // ebx
  int v67; // eax
  wchar_t *v68; // rcx
  const void **P; // [rsp+38h] [rbp-29h]
  WCHAR *lpszShortPath; // [rsp+40h] [rbp-21h]
  wchar_t *String; // [rsp+48h] [rbp-19h] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+50h] [rbp-11h] BYREF
  __int64 v73; // [rsp+58h] [rbp-9h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-1h] BYREF
  _IO_STATUS_BLOCK v75; // [rsp+70h] [rbp+Fh] BYREF
  ULONG ReturnLength; // [rsp+C8h] [rbp+67h] BYREF
  DWORD v77; // [rsp+D8h] [rbp+77h]
  DWORD v78; // [rsp+E0h] [rbp+7Fh]

  v78 = dwFlags;
  v77 = cchFilePath;
  v4 = 0LL;
  String = 0LL;
  v6 = 0;
  v73 = 0LL;
  if ( hFile == (HANDLE)-1LL )
  {
    RtlSetLastWin32Error(6u);
    return v6;
  }
  v8 = dwFlags & 1;
  if ( (dwFlags & 2) != 0 )
    v8 = 2;
  v9 = (dwFlags & 1) + 1;
  if ( (dwFlags & 2) == 0 )
    v9 = dwFlags & 1;
  v10 = v9 + 1;
  if ( (dwFlags & 4) == 0 )
    v10 = v9;
  if ( v10 > 1u )
  {
    RtlSetLastWin32Error(0x57u);
    return v6;
  }
  v11 = 536;
  v12 = 0;
  P = 0LL;
  if ( (dwFlags & 4) == 0 )
    v12 = v8;
  ReturnLength = 0;
  v13 = v10 == 0;
  v14 = 0LL;
  v15 = -2147483643;
  if ( v13 )
    v12 = 3;
  while ( v15 == -2147483643 )
  {
    if ( v14 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    P = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v11);
    v14 = P;
    if ( !P )
    {
      BaseSetLastNTError(-1073741670);
      goto LABEL_62;
    }
    v15 = NtQueryObject(hFile, ObjectNameInformation, P, v11, &ReturnLength);
    v11 = ReturnLength;
  }
  if ( v15 < 0 )
  {
    BaseSetLastNTError(v15);
    if ( v14 )
      goto LABEL_61;
    goto LABEL_62;
  }
  ReturnLength = *(unsigned __int16 *)v14;
  memmove_0(v14, v14[1], ReturnLength);
  v16 = 528;
  v17 = 528;
  IoStatusBlock = 0LL;
  *((_WORD *)v14 + ((unsigned __int64)ReturnLength >> 1)) = 0;
  while ( 1 )
  {
    if ( v4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    Heap = (int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v17);
    v4 = Heap;
    if ( !Heap )
    {
      BaseSetLastNTError(-1073741670);
      goto LABEL_84;
    }
    v19 = NtQueryInformationFile(hFile, &IoStatusBlock, Heap, v17, FileNameInformation);
    v20 = *v4;
    v17 = *v4 + 8;
    if ( v19 != -2147483643 )
      break;
    v14 = P;
  }
  if ( v19 < 0 )
  {
    BaseSetLastNTError(v19);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
LABEL_84:
    v14 = 0LL;
    goto LABEL_85;
  }
  v21 = (unsigned __int16)v20;
  memmove_0(v4, v4 + 1, (unsigned __int16)v20);
  *((_WORD *)v4 + (v21 >> 1)) = 0;
  if ( *(_WORD *)v4 != 92 )
  {
    v47 = 5;
    goto LABEL_81;
  }
  v22 = wcslen((const wchar_t *)v14);
  if ( wcslen((const wchar_t *)v4) >= v22 )
  {
    v47 = 161;
    goto LABEL_81;
  }
  v23 = wcslen((const wchar_t *)v14);
  *((_WORD *)v14 + v23 - wcslen((const wchar_t *)v4)) = 0;
  if ( v12 == 2 )
  {
    String = (wchar_t *)v14;
    P = 0LL;
    goto LABEL_25;
  }
  if ( v12 == 1 )
  {
    if ( (unsigned int)BasepGetVolumeGUIDFromNTName(v14) )
    {
LABEL_75:
      P = v14;
      goto LABEL_25;
    }
    if ( NtCurrentTeb()->LastErrorValue != 1 )
    {
LABEL_82:
      v6 = v73;
      v41 = v14;
      v14 = (const void **)v4;
      goto LABEL_58;
    }
    v47 = 3;
LABEL_81:
    RtlSetLastWin32Error(v47);
    goto LABEL_82;
  }
  P = v14;
  if ( v12 != 3 )
  {
    String = 0LL;
LABEL_25:
    v14 = (const void **)v4;
    if ( (v78 & 8) != 0 )
    {
LABEL_26:
      v24 = v77;
    }
    else
    {
      pszSrc = 0LL;
      v75 = 0LL;
      v14 = 0LL;
      do
      {
        if ( v14 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
        v43 = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v16);
        v14 = v43;
        if ( !v43 )
        {
          BaseSetLastNTError(-1073741670);
          goto LABEL_88;
        }
        v44 = NtQueryInformationFile(hFile, &v75, v43, v16, FileNormalizedNameInformation);
        v45 = *(_DWORD *)v14;
        v16 = *(_DWORD *)v14 + 8;
      }
      while ( v44 == -2147483643 );
      if ( v44 >= 0 )
      {
        v46 = (unsigned __int16)v45;
        memmove_0(v14, (char *)v14 + 4, (unsigned __int16)v45);
        *((_WORD *)v14 + (v46 >> 1)) = 0;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
        goto LABEL_26;
      }
      BaseSetLastNTError(v44);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
LABEL_88:
      if ( NtCurrentTeb()->LastErrorValue != 87 && NtCurrentTeb()->LastErrorValue != 124 )
      {
        v14 = (const void **)v4;
        if ( NtCurrentTeb()->LastErrorValue != 50 )
          goto LABEL_85;
      }
      if ( (v12 & 0xFFFFFFFD) != 0 )
        goto LABEL_92;
      v64 = (wchar_t *)P;
      v65 = String;
      if ( P )
        v65 = (wchar_t *)P;
      if ( !(unsigned int)BasepGetVolumeDosLetterNameFromNTName(v65, &pszSrc) )
      {
        v14 = (const void **)v4;
        if ( NtCurrentTeb()->LastErrorValue == 8 )
          goto LABEL_85;
        v64 = (wchar_t *)P;
      }
      v48 = pszSrc;
      if ( !pszSrc )
      {
        v68 = String;
        if ( v64 )
          v68 = v64;
        v14 = (const void **)v4;
        if ( !(unsigned int)BasepGetVolumeGUIDFromNTName(v68) )
          goto LABEL_85;
        v48 = pszSrc;
        if ( !pszSrc )
LABEL_92:
          v48 = String;
      }
      v49 = wcslen(v48);
      v50 = wcslen((const wchar_t *)v4);
      v24 = v77;
      v51 = 2 * (v77 + v49 + v50) + 2;
      v52 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v51);
      lpszShortPath = v52;
      if ( !v52 )
      {
        if ( pszSrc )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)pszSrc);
        RtlSetLastWin32Error(8u);
        goto LABEL_122;
      }
      v53 = pszSrc;
      v54 = String;
      v55 = String;
      if ( pszSrc )
        v55 = pszSrc;
      v56 = (unsigned __int64)v51 >> 1;
      StringCchCopyW(v52, v56, v55);
      StringCchCatW(v57, v56, (STRSAFE_LPCWSTR)v4);
      v58 = v51 >> 1;
      LongPathNameW = GetLongPathNameW(lpszShortPath, lpszShortPath, v58);
      v60 = LongPathNameW;
      if ( !LongPathNameW )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpszShortPath);
        if ( !pszSrc )
          goto LABEL_122;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)pszSrc);
        v14 = (const void **)v4;
        goto LABEL_85;
      }
      if ( LongPathNameW >= v58 )
      {
        if ( v53 )
        {
          v66 = LongPathNameW - wcslen(v53);
          if ( v54 )
            v67 = wcslen(v54);
          else
            v67 = 0;
          v60 = v67 + v66;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)pszSrc);
        }
        v6 = v60 + 1;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpszShortPath);
        RtlSetLastWin32Error(0);
        v14 = (const void **)v4;
        goto LABEL_103;
      }
      v61 = v53;
      if ( !v53 )
        v61 = v54;
      v62 = (unsigned int)wcslen(v61);
      v63 = wcslen(lpszShortPath);
      memmove_0(lpszShortPath, &lpszShortPath[v62], 2 * (1 - v62 + v63));
      if ( v53 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)pszSrc);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
      v14 = (const void **)lpszShortPath;
    }
    if ( String )
      v25 = wcslen(String);
    else
      v25 = 0;
    v6 = v25 + wcslen((const wchar_t *)v14);
    if ( v6 + 1 > v24 )
    {
      ++v6;
      RtlSetLastWin32Error(8u);
      v41 = P;
      goto LABEL_58;
    }
    v13 = String == 0LL;
    *lpszFilePath = 0;
    if ( v13 || (v26 = v24) == 0 )
    {
      v32 = v24;
      if ( !v24 )
        goto LABEL_103;
    }
    else
    {
      if ( v24 <= 0x7FFFFFFFuLL )
      {
        v27 = lpszFilePath;
        v28 = (char *)String - (char *)lpszFilePath;
        do
        {
          if ( !(2147483646LL - v24 + v26) )
            break;
          v29 = *(LPWSTR)((char *)v27 + v28);
          if ( !v29 )
            break;
          *v27++ = v29;
          --v26;
        }
        while ( v26 );
        v13 = v26 == 0;
        v30 = v27 - 1;
        v31 = v24;
        if ( !v13 )
          v30 = v27;
        v32 = v24;
        *v30 = 0;
        v33 = lpszFilePath;
        do
        {
LABEL_47:
          if ( !*v33 )
            break;
          ++v33;
          --v31;
        }
        while ( v31 );
LABEL_49:
        v34 = v32 - v31;
        if ( v31 )
        {
          v35 = &lpszFilePath[v34];
          v36 = v31;
          if ( v32 != v34 )
          {
            v37 = 2147483646LL;
            v38 = (char *)v14 - (char *)v35;
            do
            {
              if ( !v37 )
                break;
              v39 = *(WCHAR *)((char *)v35 + v38);
              if ( !v39 )
                break;
              *v35 = v39;
              --v37;
              ++v35;
              --v36;
            }
            while ( v36 );
          }
          v13 = v36 == 0;
          v40 = v35 - 1;
          v41 = P;
          if ( !v13 )
            v40 = v35;
          *v40 = 0;
          goto LABEL_58;
        }
LABEL_103:
        v41 = P;
        goto LABEL_58;
      }
      v32 = v24;
    }
    if ( v32 > 0x7FFFFFFF )
      goto LABEL_103;
    v31 = v32;
    v33 = lpszFilePath;
    if ( !v32 )
      goto LABEL_49;
    goto LABEL_47;
  }
  if ( (unsigned int)BasepGetVolumeDosLetterNameFromNTName((const wchar_t *)v14, &String) )
    goto LABEL_75;
LABEL_122:
  v14 = (const void **)v4;
LABEL_85:
  v41 = P;
  v6 = v73;
LABEL_58:
  if ( v41 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v41);
  if ( v14 )
LABEL_61:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
LABEL_62:
  if ( String )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, String);
  return v6;
}
