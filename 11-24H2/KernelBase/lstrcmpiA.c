/*
 * XREFs of lstrcmpiA @ 0x18003A020
 * Callers:
 *     <none>
 * Callees:
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     VersionValue @ 0x18003AE60 (VersionValue.c)
 *     IsUnspecifiedLcid @ 0x18003B9E0 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x18003C610 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall lstrcmpiA(LPCSTR lpString1, LPCSTR lpString2)
{
  UINT v2; // r13d
  __int64 v5; // rbx
  unsigned __int64 v6; // rbx
  int v7; // r15d
  WCHAR *lpWideCharStr; // r12
  int cchWideChar; // esi
  int v10; // eax
  int v11; // esi
  __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  WCHAR *Heap; // r14
  int v15; // eax
  _DWORD *v16; // rax
  __int64 LocaleHashNode; // rbx
  __int16 *v18; // rbx
  DWORD v19; // ecx
  DWORD v21; // ecx
  DWORD v22; // ecx
  DWORD v23; // eax
  PVOID SortNode; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int128 *v27; // [rsp+50h] [rbp-258h] BYREF
  WCHAR WideCharStr[128]; // [rsp+60h] [rbp-248h] BYREF
  WCHAR P[128]; // [rsp+160h] [rbp-148h] BYREF

  v2 = gAnsiCodePage;
  if ( !gAnsiCodePage )
    goto LABEL_33;
  if ( !lpString1 )
    goto LABEL_33;
  if ( !lpString2 )
    goto LABEL_33;
  v5 = -1LL;
  do
    ++v5;
  while ( lpString1[v5] );
  v6 = v5 + 1;
  if ( v6 > 0x7FFFFFFF )
  {
LABEL_33:
    v21 = 87;
LABEL_34:
    SetLastError_0(v21);
    goto LABEL_35;
  }
  v7 = 127;
  if ( (int)v6 > 127 )
  {
    cchWideChar = v6;
    lpWideCharStr = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v6 + 1));
    if ( !lpWideCharStr )
    {
      v21 = 14;
      goto LABEL_34;
    }
  }
  else
  {
    lpWideCharStr = WideCharStr;
    cchWideChar = 127;
    if ( !(_DWORD)v6 )
    {
      v11 = 0;
      WideCharStr[0] = 0;
      goto LABEL_12;
    }
  }
  v10 = MultiByteToWideChar(v2, 0, lpString1, v6, lpWideCharStr, cchWideChar);
  if ( !v10 || v10 > cchWideChar )
  {
    if ( lpWideCharStr != WideCharStr && lpWideCharStr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
    goto LABEL_33;
  }
  v11 = 0;
  lpWideCharStr[v10] = 0;
LABEL_12:
  v12 = -1LL;
  do
    ++v12;
  while ( lpString2[v12] );
  v13 = v12 + 1;
  if ( v13 > 0x7FFFFFFF )
  {
LABEL_40:
    v22 = 87;
LABEL_67:
    SetLastError_0(v22);
    if ( lpWideCharStr != WideCharStr && lpWideCharStr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
    goto LABEL_35;
  }
  if ( (int)v13 > 127 )
  {
    v7 = v13;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v13 + 1));
    if ( !Heap )
    {
      v22 = 14;
      goto LABEL_67;
    }
  }
  else
  {
    Heap = P;
    if ( !(_DWORD)v13 )
    {
      P[0] = 0;
      goto LABEL_20;
    }
  }
  v15 = MultiByteToWideChar(v2, 0, lpString2, v13, Heap, v7);
  if ( !v15 || v15 > v7 )
  {
    if ( Heap != P && Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_40;
  }
  Heap[v15] = 0;
LABEL_20:
  v16 = CheckSpecialLocales(0x400u);
  if ( v16 )
    goto LABEL_74;
  LocaleHashNode = *((_QWORD *)::P + 8);
  if ( LocaleHashNode )
  {
    do
    {
      if ( *(_DWORD *)LocaleHashNode == 1024 )
        break;
      LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
    }
    while ( LocaleHashNode );
    if ( LocaleHashNode )
      goto LABEL_75;
  }
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  LocaleHashNode = FindLocaleHashNode(1024LL);
  if ( !LocaleHashNode )
    LocaleHashNode = MakeLocHashNode(v25);
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( LocaleHashNode )
  {
LABEL_75:
    v16 = *(_DWORD **)(LocaleHashNode + 104);
    if ( v16 )
      goto LABEL_74;
  }
  if ( (unsigned int)IsUnspecifiedLcid(1024LL) )
  {
    v16 = *(_DWORD **)(GetCurrentNlsCache(v26) + 16);
    if ( v16 )
    {
LABEL_74:
      v18 = (__int16 *)*((_QWORD *)v16 + 4);
      if ( v18 )
      {
        v27 = 0LL;
        v23 = VersionValue(&v27);
        if ( v23 )
        {
          v19 = v23;
          goto LABEL_27;
        }
        SortNode = GetSortNode(v18, v27, 0LL);
        if ( SortNode )
        {
          v11 = (*((__int64 (__fastcall **)(PVOID, __int64, WCHAR *, __int64, WCHAR *, int, _QWORD, _QWORD))SortNode + 30))(
                  SortNode,
                  1207959553LL,
                  lpWideCharStr,
                  0xFFFFFFFFLL,
                  Heap,
                  -1,
                  0LL,
                  0LL);
          goto LABEL_28;
        }
      }
    }
  }
  v19 = 87;
LABEL_27:
  SetLastError_0(v19);
LABEL_28:
  if ( lpWideCharStr != WideCharStr && lpWideCharStr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
  if ( Heap != P && Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v11 )
    return v11 - 2;
LABEL_35:
  v11 = CompareStringA(0x800u, 0x40000001u, lpString1, -1, lpString2, -1);
  if ( v11 )
    return v11 - 2;
  if ( !lpString1 )
    return -(lpString2 != 0LL);
  if ( lpString2 )
    return _stricmp(lpString1, lpString2);
  return 1;
}
