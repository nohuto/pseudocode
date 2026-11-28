/*
 * XREFs of lstrcmpW @ 0x18003AA90
 * Callers:
 *     <none>
 * Callees:
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18003ADA0 (DefaultSortVersion.c)
 *     VersionValue @ 0x18003AE60 (VersionValue.c)
 *     IsUnspecifiedLcid @ 0x18003B9E0 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x18003C610 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall lstrcmpW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  _DWORD *v4; // rax
  __int64 LocaleHashNode; // rsi
  __int16 *v6; // rsi
  __int128 *v7; // rax
  PVOID SortNode; // rax
  int v9; // ebp
  int v10; // eax
  _DWORD *v12; // rax
  __int64 LocHashNode; // rsi
  __int16 *v14; // rsi
  DWORD v15; // ecx
  signed __int64 v16; // rdi
  WCHAR v17; // ax
  DWORD v18; // eax
  PVOID v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int128 *v24; // [rsp+70h] [rbp+18h] BYREF

  v4 = CheckSpecialLocales(0x400u);
  if ( !v4 )
  {
    LocaleHashNode = *((_QWORD *)P + 8);
    if ( !LocaleHashNode )
      goto LABEL_52;
    do
    {
      if ( *(_DWORD *)LocaleHashNode == 1024 )
        break;
      LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
    }
    while ( LocaleHashNode );
    if ( !LocaleHashNode )
    {
LABEL_52:
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      LocaleHashNode = FindLocaleHashNode(1024LL);
      if ( !LocaleHashNode )
        LocaleHashNode = MakeLocHashNode(v20);
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( !LocaleHashNode )
        goto LABEL_51;
    }
    v4 = *(_DWORD **)(LocaleHashNode + 104);
    if ( !v4 )
    {
LABEL_51:
      if ( !(unsigned int)IsUnspecifiedLcid(1024LL) )
        goto LABEL_10;
      v4 = *(_DWORD **)(GetCurrentNlsCache(v21) + 16);
      if ( !v4 )
        goto LABEL_10;
    }
  }
  v6 = (__int16 *)*((_QWORD *)v4 + 4);
  if ( v6 && (v7 = (__int128 *)DefaultSortVersion(), (SortNode = GetSortNode(v6, v7, 0LL)) != 0LL) )
  {
    v9 = 0;
    v10 = (*((__int64 (__fastcall **)(PVOID, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))SortNode + 30))(
            SortNode,
            0x8000000LL,
            lpString1,
            0xFFFFFFFFLL,
            lpString2,
            -1,
            0LL,
            0LL);
    if ( v10 )
      return v10 - 2;
  }
  else
  {
LABEL_10:
    SetLastError_0(0x57u);
    v9 = 0;
  }
  v12 = CheckSpecialLocales(0x800u);
  if ( !v12 )
  {
    LocHashNode = *((_QWORD *)P + 16);
    if ( !LocHashNode )
      goto LABEL_54;
    do
    {
      if ( *(_DWORD *)LocHashNode == 2048 )
        break;
      LocHashNode = *(_QWORD *)(LocHashNode + 88);
    }
    while ( LocHashNode );
    if ( !LocHashNode )
    {
LABEL_54:
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      LocHashNode = FindLocaleHashNode(2048LL);
      if ( !LocHashNode )
        LocHashNode = MakeLocHashNode(v22);
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( !LocHashNode )
        goto LABEL_53;
    }
    v12 = *(_DWORD **)(LocHashNode + 104);
    if ( !v12 )
    {
LABEL_53:
      if ( !(unsigned int)IsUnspecifiedLcid(2048LL) )
        goto LABEL_17;
      v12 = *(_DWORD **)(GetCurrentNlsCache(v23) + 16);
      if ( !v12 )
        goto LABEL_17;
    }
  }
  v14 = (__int16 *)*((_QWORD *)v12 + 4);
  if ( !v14 )
    goto LABEL_17;
  v24 = 0LL;
  v18 = VersionValue(&v24);
  if ( v18 )
  {
    v15 = v18;
    goto LABEL_18;
  }
  v19 = GetSortNode(v14, v24, 0LL);
  if ( !v19 )
  {
LABEL_17:
    v15 = 87;
LABEL_18:
    SetLastError_0(v15);
    goto LABEL_19;
  }
  v10 = (*((__int64 (__fastcall **)(PVOID, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))v19 + 30))(
          v19,
          0x8000000LL,
          lpString1,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
  if ( v10 )
    return v10 - 2;
LABEL_19:
  if ( !lpString1 )
    return -(lpString2 != 0LL);
  if ( !lpString2 )
    return 1;
  v16 = (char *)lpString2 - (char *)lpString1;
  while ( 1 )
  {
    v17 = *lpString1;
    if ( *lpString1 != *(LPCWSTR)((char *)lpString1 + v16) )
      break;
    ++lpString1;
    if ( !v17 )
      return v9;
  }
  return v17 < *(LPCWSTR)((char *)lpString1 + v16) ? -1 : 1;
}
