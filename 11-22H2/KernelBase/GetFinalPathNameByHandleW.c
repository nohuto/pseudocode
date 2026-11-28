/*
 * XREFs of GetFinalPathNameByHandleW @ 0x18008BDA0
 * Callers:
 *     sub_180004E60 @ 0x180004E60 (sub_180004E60.c)
 *     sub_1800293F0 @ 0x1800293F0 (sub_1800293F0.c)
 *     sub_1800B616C @ 0x1800B616C (sub_1800B616C.c)
 *     GetFinalPathNameByHandleA @ 0x180179320 (GetFinalPathNameByHandleA.c)
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     GetLongPathNameW @ 0x18003CCA0 (GetLongPathNameW.c)
 *     sub_180043EBC @ 0x180043EBC (sub_180043EBC.c)
 *     sub_18008B8B4 @ 0x18008B8B4 (sub_18008B8B4.c)
 *     sub_18008C074 @ 0x18008C074 (sub_18008C074.c)
 *     sub_18008C14C @ 0x18008C14C (sub_18008C14C.c)
 *     sub_18008C224 @ 0x18008C224 (sub_18008C224.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

DWORD __stdcall GetFinalPathNameByHandleW(HANDLE hFile, LPWSTR lpszFilePath, DWORD cchFilePath, DWORD dwFlags)
{
  __int64 v4; // rdi
  char v5; // r13
  DWORD v7; // r15d
  _WORD *v8; // rsi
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
  PVOID v19; // r8
  ULONG v21; // ecx
  ULONG v22; // ecx
  __int64 v23; // rax
  __int64 v24; // rcx
  unsigned int v25; // r13d
  _WORD *Heap; // rax
  WCHAR *v27; // r14
  ULONG v28; // ecx
  DWORD LongPathNameW; // ebx
  _WORD *v30; // rsi
  _WORD *v31; // r12
  PVOID v32; // r8
  DWORD v33; // r13d
  __int64 v34; // rax
  int v35; // ebx
  __int64 v36; // rax
  __int64 v37; // r8
  PVOID v38; // [rsp+28h] [rbp-18h] BYREF
  PVOID v39; // [rsp+30h] [rbp-10h] BYREF
  PVOID v40; // [rsp+38h] [rbp-8h]
  PVOID P; // [rsp+80h] [rbp+40h]

  v4 = -1LL;
  v39 = 0LL;
  v5 = dwFlags;
  P = 0LL;
  v7 = 0;
  v8 = 0LL;
  if ( hFile == (HANDLE)-1LL )
  {
    v21 = 6;
LABEL_51:
    RtlSetLastWin32Error(v21);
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
    v21 = 87;
    goto LABEL_51;
  }
  v12 = 0;
  if ( (dwFlags & 4) == 0 )
    v12 = v9;
  if ( !v11 )
    v12 = 3;
  if ( !(unsigned int)sub_18008C14C(hFile) )
    goto LABEL_40;
  v8 = 0LL;
  if ( !(unsigned int)sub_18008C074(hFile, FileNameInformation) )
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
    v22 = 161;
    goto LABEL_55;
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
    if ( (unsigned int)sub_18008B8B4(0LL, &v39) )
      goto LABEL_29;
    if ( GetLastError() != 1 )
      goto LABEL_40;
    v22 = 3;
LABEL_55:
    RtlSetLastWin32Error(v22);
    goto LABEL_40;
  }
  if ( v12 == 2 )
  {
    v39 = 0LL;
  }
  else if ( v12 == 3 && !(unsigned int)sub_18008C224(0LL) )
  {
    goto LABEL_40;
  }
LABEL_29:
  if ( (v5 & 8) != 0 )
  {
LABEL_32:
    if ( v39 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( *((_WORD *)v39 + v17) );
    }
    else
    {
      LODWORD(v17) = 0;
    }
    do
      ++v4;
    while ( v8[v4] );
    v7 = v17 + v4;
    v18 = v17 + v4 + 1;
    if ( v18 > cchFilePath )
    {
      v7 = v18;
      RtlSetLastWin32Error(8u);
    }
    else
    {
      v19 = v39;
      *lpszFilePath = 0;
      if ( v19 )
        sub_180022D30(lpszFilePath, cchFilePath, (__int64)v19);
      sub_180043EBC(lpszFilePath, cchFilePath, (__int64)v8);
    }
    goto LABEL_40;
  }
  v40 = 0LL;
  v38 = 0LL;
  if ( (unsigned int)sub_18008C074(hFile, FileNormalizedNameInformation) )
  {
LABEL_31:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
    v8 = v40;
    P = v40;
    goto LABEL_32;
  }
  if ( GetLastError() == 87 || GetLastError() == 124 || GetLastError() == 50 )
  {
    if ( (v12 & 0xFFFFFFFD) != 0 )
      goto LABEL_69;
    if ( !(unsigned int)sub_18008C224(v39) && GetLastError() == 8 || !(unsigned int)sub_18008B8B4(v39, &v38) )
      goto LABEL_40;
    if ( !v38 )
    {
LABEL_69:
      v23 = -1LL;
      do
        ++v23;
      while ( *((_WORD *)v39 + v23) );
    }
    else
    {
      v23 = -1LL;
      do
        ++v23;
      while ( *((_WORD *)v38 + v23) );
    }
    v24 = -1LL;
    do
      ++v24;
    while ( *(_WORD *)(2 * v24) );
    v25 = 2 * (cchFilePath + v23 + v24) + 2;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, Flags, v25);
    v40 = Heap;
    v27 = Heap;
    if ( Heap )
    {
      v30 = v38;
      v31 = v39;
      v32 = v39;
      if ( v38 )
        v32 = v38;
      sub_180022D30(Heap, (unsigned __int64)v25 >> 1, (__int64)v32);
      sub_180043EBC(v27, (unsigned __int64)v25 >> 1, 0LL);
      v33 = v25 >> 1;
      LongPathNameW = GetLongPathNameW(v27, v27, v33);
      if ( !LongPathNameW )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v40);
        if ( v38 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
        goto LABEL_81;
      }
      if ( LongPathNameW < v33 )
      {
        v36 = -1LL;
        if ( v30 )
        {
          do
            ++v36;
          while ( v30[v36] );
        }
        else
        {
          do
            ++v36;
          while ( v31[v36] );
        }
        v37 = -1LL;
        do
          ++v37;
        while ( v27[v37] );
        memmove(v27, &v27[(unsigned int)v36], 2 * (1LL - (unsigned int)v36 + v37));
        if ( v30 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
        goto LABEL_31;
      }
      if ( v30 )
      {
        v34 = -1LL;
        do
          ++v34;
        while ( v30[v34] );
        v35 = LongPathNameW - v34;
        if ( v31 )
        {
          do
            ++v4;
          while ( v31[v4] );
        }
        else
        {
          LODWORD(v4) = 0;
        }
        LongPathNameW = v4 + v35;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
      }
      v7 = LongPathNameW + 1;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v40);
      v28 = 0;
    }
    else
    {
      if ( v38 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
      v28 = 8;
    }
    RtlSetLastWin32Error(v28);
LABEL_81:
    v8 = 0LL;
  }
LABEL_40:
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v39 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v39);
  return v7;
}
