/*
 * XREFs of GetSortNode @ 0x18004C890
 * Callers:
 *     VerpQueryValue @ 0x180049D08 (VerpQueryValue.c)
 *     StrCmpNW @ 0x18004A380 (StrCmpNW.c)
 *     lstrcmpW @ 0x18004A8C0 (lstrcmpW.c)
 *     StrCmpLogicalW @ 0x18004AB90 (StrCmpLogicalW.c)
 *     StrCmpW @ 0x18004AC50 (StrCmpW.c)
 *     FindNLSString @ 0x18004AD90 (FindNLSString.c)
 *     StrStrIW @ 0x18004AF60 (StrStrIW.c)
 *     lstrcmpiW @ 0x18004B1B0 (lstrcmpiW.c)
 *     SortFindString @ 0x18004B440 (SortFindString.c)
 *     CompareStringA @ 0x18004B810 (CompareStringA.c)
 *     SortCompareString @ 0x18004C530 (SortCompareString.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     CompareStringW @ 0x18004CB70 (CompareStringW.c)
 *     LCMapStringEx @ 0x18004CF00 (LCMapStringEx.c)
 *     StrCmpNIW @ 0x180051B50 (StrCmpNIW.c)
 *     StrCmpIW @ 0x180051C20 (StrCmpIW.c)
 *     SortGetToken @ 0x18007AD88 (SortGetToken.c)
 *     GetNLSVersionHelper @ 0x18007C510 (GetNLSVersionHelper.c)
 *     IsValidNLSVersion @ 0x180110770 (IsValidNLSVersion.c)
 *     SortGetHashCode @ 0x180110864 (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x180110940 (SortIsDefinedString.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetSortNodeFromToken @ 0x18004A450 (GetSortNodeFromToken.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18004DA00 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x18004DA30 (GetInvariantSort.c)
 *     IsDefaultVersion @ 0x18004DA80 (IsDefaultVersion.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     SetupSystemLocaleHashNode @ 0x18005C524 (SetupSystemLocaleHashNode.c)
 *     MakeSortHashNode @ 0x18008E354 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18008E468 (IsMinwinVersion.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ResolveSortParadigm @ 0x1801107E4 (ResolveSortParadigm.c)
 */

PVOID __fastcall GetSortNode(__int64 pszSrc, __int128 *a2, STRSAFE_LPCWSTR *a3)
{
  __int128 *v4; // r14
  STRSAFE_LPCWSTR v5; // rsi
  __int64 *v6; // rax
  __int128 v7; // xmm0
  PVOID v8; // rax
  int v9; // eax
  _WORD *v10; // rdx
  int i; // r8d
  __int16 v12; // cx
  int v13; // eax
  int v14; // ecx
  __int64 v15; // rdi
  __int64 v16; // r11
  int v17; // ebp
  int v18; // r10d
  __int16 *v19; // r8
  __int16 *v20; // r9
  __int16 v21; // dx
  __int16 v22; // cx
  PVOID result; // rax
  int v24; // ebx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int128 v27; // xmm1
  int v28; // eax
  int v29; // r10d
  const wchar_t *v30; // r8
  __int16 *v31; // r9
  __int16 v32; // cx
  __int16 v33; // dx
  __int64 v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  int j; // ebp
  __int64 v41; // rax
  PVOID Context[2]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v43; // [rsp+30h] [rbp-58h] BYREF
  __int128 v44; // [rsp+40h] [rbp-48h]

  v4 = a2;
  v5 = (STRSAFE_LPCWSTR)pszSrc;
  v43 = 0LL;
  v44 = 0LL;
  if ( a3 )
  {
    pszSrc = (__int64)*a3;
    if ( *a3 )
      return (PVOID)GetSortNodeFromToken(pszSrc);
  }
  if ( (*((_DWORD *)a2 + 1) & 0xFFFFFF) == 0 )
  {
    if ( *(_DWORD *)a2 < 0x20u )
    {
      v28 = *((_DWORD *)a2 + 2);
      *(_QWORD *)&v43 = *(_QWORD *)a2;
      DWORD2(v43) = v28;
    }
    else
    {
      v27 = a2[1];
      v43 = *a2;
      v44 = v27;
    }
    v4 = &v43;
    ResolveSortParadigm(&v43);
  }
  if ( *(_DWORD *)v4 < 0x20u )
    v6 = &NLS_GUID_NULL;
  else
    v6 = (__int64 *)(v4 + 1);
  v7 = *(_OWORD *)v6;
  v8 = (PVOID)(*v6 - NLS_GUID_NULL);
  *(_OWORD *)Context = v7;
  if ( !v8 )
    v8 = Context[1];
  if ( v8 )
  {
    v5 = 0LL;
    if ( (unsigned int)(*((_DWORD *)v4 + 1) - 393728) <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion(v4) )
      goto LABEL_87;
    SetLastError_0(0x57u);
    return 0LL;
  }
  if ( !v5 )
  {
    v26 = *(_QWORD *)(GetCurrentNlsCache(pszSrc) + 16);
    if ( v26 )
    {
      v5 = *(STRSAFE_LPCWSTR *)(v26 + 32);
      goto LABEL_11;
    }
    return 0LL;
  }
  if ( *v5 )
  {
    if ( *v5 != 33 )
      goto LABEL_11;
    v29 = 85;
    v30 = L"!x-sys-default-locale";
    v31 = (__int16 *)v5;
    while ( 1 )
    {
      v32 = *v31;
      if ( !*v31 )
        break;
      v33 = *v30;
      if ( !*v30 )
        goto LABEL_12;
      if ( (unsigned __int16)(v32 - 65) <= 0x19u )
        v32 |= 0x20u;
      if ( (unsigned __int16)(v33 - 65) <= 0x19u )
        v33 |= 0x20u;
      if ( v32 == 95 )
        v32 = 45;
      if ( v33 == 95 )
        v33 = 45;
      if ( v32 != v33 )
        goto LABEL_12;
      --v29;
      ++v31;
      ++v30;
      if ( v29 <= 0 )
      {
        if ( *v31 )
          goto LABEL_12;
        break;
      }
    }
    if ( *v30 )
      goto LABEL_12;
    if ( (unsigned int)IsDefaultVersion(v4) )
    {
      result = (PVOID)g_pSystemDefaultSort;
      if ( !g_pSystemDefaultSort )
      {
        v35 = gpSysLocHashN;
        if ( !gpSysLocHashN )
        {
          SetupSystemLocaleHashNode(0LL);
          v35 = gpSysLocHashN;
        }
        DefaultSortVersion(v34);
        result = (PVOID)GetSortNode(*(STRSAFE_LPCWSTR *)(v35 + 32));
        g_pSystemDefaultSort = (__int64)result;
        if ( !result )
        {
          result = (PVOID)GetInvariantSort(v37, v36);
          g_pSystemDefaultSort = (__int64)result;
        }
      }
      return result;
    }
    v38 = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      v38 = gpSysLocHashN;
    }
    v5 = *(STRSAFE_LPCWSTR *)(v38 + 32);
LABEL_11:
    if ( v5 )
    {
LABEL_12:
      v9 = 12;
      v10 = v5;
      for ( i = 10; *v10; v9 = v14 ^ v13 )
      {
        if ( !i )
          break;
        v12 = *v10;
        v13 = 2 * v9;
        if ( *v10 == 45 || v12 == 95 )
          v14 = i;
        else
          v14 = v12 & 0xDF;
        ++v10;
        --i;
      }
      v15 = (((unsigned __int8)BYTE1(*((_DWORD *)v4 + 1)) ^ (unsigned __int8)v9)
           + ((unsigned __int16)((*((_DWORD *)v4 + 1) >> 8) ^ v9) >> 8)) & 0x7F;
      v16 = g_pSortHash[v15];
      if ( !v16 )
        return (PVOID)MakeSortHashNode(v5);
      v17 = 1;
      while ( (*((_DWORD *)v4 + 1) & 0xFFFFFF00) != (*(_DWORD *)(v16 + 216) & 0xFFFFFF00) )
      {
LABEL_82:
        v16 = *(_QWORD *)(v16 + 8);
        ++v17;
        if ( !v16 )
          goto LABEL_38;
      }
      v18 = 85;
      v19 = (__int16 *)(v16 + 16);
      v20 = (__int16 *)v5;
      while ( 1 )
      {
        v21 = *v20;
        if ( !*v20 )
          break;
        v22 = *v19;
        if ( !*v19 )
          goto LABEL_82;
        if ( (unsigned __int16)(v21 - 65) <= 0x19u )
          v21 |= 0x20u;
        if ( (unsigned __int16)(v22 - 65) <= 0x19u )
          v22 |= 0x20u;
        if ( v21 == 95 )
          v21 = 45;
        if ( v22 == 95 )
          v22 = 45;
        if ( v21 != v22 )
          goto LABEL_82;
        --v18;
        ++v20;
        ++v19;
        if ( v18 <= 0 )
        {
          if ( *v20 )
            goto LABEL_82;
          break;
        }
      }
      if ( *v19 )
        goto LABEL_82;
      if ( a3 )
      {
        v25 = v15 | (v17 << 16);
        goto LABEL_47;
      }
      goto LABEL_38;
    }
LABEL_87:
    v39 = ((unsigned __int8)*((_DWORD *)v4 + 4) ^ (unsigned __int8)BYTE1(*((_DWORD *)v4 + 1))) & 0x7F;
    v16 = g_pSortGuidHash[v39];
    if ( !v16 )
      return (PVOID)MakeSortHashNode(v5);
    for ( j = 1; ; ++j )
    {
      if ( (*((_DWORD *)v4 + 1) & 0xFFFFFF00) == (*(_DWORD *)(v16 + 216) & 0xFFFFFF00) )
      {
        v41 = *((_QWORD *)v4 + 2) - *(_QWORD *)(v16 + 200);
        if ( !v41 )
          v41 = *((_QWORD *)v4 + 3) - *(_QWORD *)(v16 + 208);
        if ( !v41 )
          break;
      }
      v16 = *(_QWORD *)(v16 + 192);
      if ( !v16 )
        return (PVOID)MakeSortHashNode(v5);
    }
    if ( a3 )
    {
      v25 = v39 | (j << 16) | 0x8000;
LABEL_47:
      *a3 = (STRSAFE_LPCWSTR)v25;
    }
LABEL_38:
    if ( v16 )
      return (PVOID)v16;
    return (PVOID)MakeSortHashNode(v5);
  }
  v24 = *((_DWORD *)v4 + 1);
  if ( ((v24 ^ *(_DWORD *)(DefaultSortVersion(pszSrc) + 4)) & 0xFFFFFF00) != 0 )
    goto LABEL_12;
  result = (PVOID)g_pInvariantSort;
  Context[0] = (PVOID)g_pInvariantSort;
  if ( !g_pInvariantSort )
  {
    RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, Context);
    return Context[0];
  }
  return result;
}
