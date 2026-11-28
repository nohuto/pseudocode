/*
 * XREFs of GetSortNode @ 0x1800353B0
 * Callers:
 *     VerpQueryValue @ 0x180032E5C (VerpQueryValue.c)
 *     StrCmpNW @ 0x180033210 (StrCmpNW.c)
 *     SortFindString @ 0x180033910 (SortFindString.c)
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     SortCompareString @ 0x180033D60 (SortCompareString.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     StrCmpNIW @ 0x18003A710 (StrCmpNIW.c)
 *     GetNLSVersionHelper @ 0x180080200 (GetNLSVersionHelper.c)
 *     SortGetToken @ 0x1800ACE58 (SortGetToken.c)
 *     IsValidNLSVersion @ 0x180143440 (IsValidNLSVersion.c)
 *     SortGetHashCode @ 0x180143534 (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x180143610 (SortIsDefinedString.c)
 * Callees:
 *     MakeSortHashNode @ 0x180011694 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180011774 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x1800358D0 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x180036360 (GetInvariantSort.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 *     IsDefaultVersion @ 0x18007C9C8 (IsDefaultVersion.c)
 *     GetSortNodeFromToken @ 0x1800AC484 (GetSortNodeFromToken.c)
 *     GetSortTokenValue @ 0x1800B0F90 (GetSortTokenValue.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ResolveSortParadigm @ 0x1801434B4 (ResolveSortParadigm.c)
 */

PVOID __fastcall GetSortNode(unsigned __int16 *a1, __int64 a2, unsigned __int16 **a3)
{
  __int128 *v4; // rbp
  unsigned __int16 *v5; // rdi
  __int64 *v6; // rax
  __int128 v7; // xmm0
  PVOID v8; // rax
  unsigned int v9; // r15d
  int v10; // ecx
  unsigned __int16 *v11; // rdx
  int i; // r8d
  unsigned __int16 v13; // ax
  int v14; // ecx
  int v15; // eax
  __int64 v16; // r11
  int v17; // r10d
  __int16 *v18; // r8
  __int16 *v19; // r9
  __int16 v20; // dx
  __int16 v21; // ax
  PVOID result; // rax
  int v23; // ebx
  __int64 v24; // rcx
  __int128 v25; // xmm1
  int v26; // eax
  int v27; // r10d
  const wchar_t *v28; // r8
  __int16 *v29; // r9
  __int16 v30; // cx
  __int16 v31; // dx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // r9
  __int64 v38; // rax
  PVOID Context[2]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v40; // [rsp+30h] [rbp-58h] BYREF
  __int128 v41; // [rsp+40h] [rbp-48h]

  v4 = (__int128 *)a2;
  v5 = a1;
  v40 = 0LL;
  v41 = 0LL;
  if ( a3 )
  {
    a1 = *a3;
    if ( *a3 )
      return (PVOID)GetSortNodeFromToken();
  }
  if ( (*(_DWORD *)(a2 + 4) & 0xFFFFFF) == 0 )
  {
    if ( *(_DWORD *)a2 < 0x20u )
    {
      v26 = *(_DWORD *)(a2 + 8);
      *(_QWORD *)&v40 = *(_QWORD *)a2;
      DWORD2(v40) = v26;
    }
    else
    {
      v25 = *(_OWORD *)(a2 + 16);
      v40 = *(_OWORD *)a2;
      v41 = v25;
    }
    v4 = &v40;
    ResolveSortParadigm(&v40);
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
    if ( (unsigned int)(*((_DWORD *)v4 + 1) - 393728) <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion((__int64)v4, a2) )
    {
      v9 = 1;
      goto LABEL_87;
    }
    SetLastError_0(0x57u);
    return 0LL;
  }
  if ( !v5 )
  {
    v24 = *(_QWORD *)(GetCurrentNlsCache(a1) + 16);
    if ( v24 )
    {
      v5 = *(unsigned __int16 **)(v24 + 32);
      goto LABEL_11;
    }
    return 0LL;
  }
  if ( *v5 )
  {
    if ( *v5 != 33 )
      goto LABEL_11;
    v27 = 85;
    v28 = L"!x-sys-default-locale";
    v29 = (__int16 *)v5;
    while ( 1 )
    {
      v30 = *v29;
      if ( !*v29 )
        break;
      v31 = *v28;
      if ( !*v28 )
        goto LABEL_71;
      if ( (unsigned __int16)(v30 - 65) <= 0x19u )
        v30 |= 0x20u;
      if ( (unsigned __int16)(v31 - 65) <= 0x19u )
        v31 |= 0x20u;
      if ( v30 == 95 )
        v30 = 45;
      if ( v31 == 95 )
        v31 = 45;
      if ( v30 != v31 )
        goto LABEL_71;
      --v27;
      ++v29;
      ++v28;
      if ( v27 <= 0 )
      {
        if ( *v29 )
          goto LABEL_71;
        break;
      }
    }
    if ( !*v28 )
    {
      if ( (unsigned int)IsDefaultVersion(v4) )
      {
        result = (PVOID)g_pSystemDefaultSort;
        if ( !g_pSystemDefaultSort )
        {
          v34 = gpSysLocHashN;
          if ( !gpSysLocHashN )
          {
            SetupSystemLocaleHashNode(0LL);
            v34 = gpSysLocHashN;
          }
          DefaultSortVersion(v33, v32);
          result = (PVOID)GetSortNode(*(unsigned __int16 **)(v34 + 32));
          g_pSystemDefaultSort = (__int64)result;
          if ( !result )
          {
            result = (PVOID)GetInvariantSort(v35);
            g_pSystemDefaultSort = (__int64)result;
          }
        }
        return result;
      }
      v36 = gpSysLocHashN;
      if ( !gpSysLocHashN )
      {
        SetupSystemLocaleHashNode(0LL);
        v36 = gpSysLocHashN;
      }
      v5 = *(unsigned __int16 **)(v36 + 32);
LABEL_11:
      v9 = 1;
      if ( v5 )
      {
LABEL_12:
        v10 = 12;
        v11 = v5;
        for ( i = 10; *v11; v10 = v15 ^ v14 )
        {
          if ( !i )
            break;
          v13 = *v11;
          v14 = 2 * v10;
          if ( *v11 == 45 || v13 == 95 )
            v15 = i;
          else
            v15 = v13 & 0xDF;
          ++v11;
          --i;
        }
        v16 = g_pSortHash[(((unsigned __int8)BYTE1(*((_DWORD *)v4 + 1)) ^ (unsigned __int8)v10)
                         + ((unsigned __int16)((*((_DWORD *)v4 + 1) >> 8) ^ v10) >> 8)) & 0x7F];
        if ( !v16 )
          return (PVOID)MakeSortHashNode(v5, (__int64)v4, (__int64)a3);
        while ( (*((_DWORD *)v4 + 1) & 0xFFFFFF00) != (*(_DWORD *)(v16 + 216) & 0xFFFFFF00) )
        {
LABEL_83:
          v16 = *(_QWORD *)(v16 + 8);
          ++v9;
          if ( !v16 )
            goto LABEL_38;
        }
        v17 = 85;
        v18 = (__int16 *)(v16 + 16);
        v19 = (__int16 *)v5;
        while ( 1 )
        {
          v20 = *v19;
          if ( !*v19 )
            break;
          v21 = *v18;
          if ( !*v18 )
            goto LABEL_83;
          if ( (unsigned __int16)(v20 - 65) <= 0x19u )
            v20 |= 0x20u;
          if ( (unsigned __int16)(v21 - 65) <= 0x19u )
            v21 |= 0x20u;
          if ( v20 == 95 )
            v20 = 45;
          if ( v21 == 95 )
            v21 = 45;
          if ( v20 != v21 )
            goto LABEL_83;
          --v17;
          ++v19;
          ++v18;
          if ( v17 <= 0 )
          {
            if ( *v19 )
              goto LABEL_83;
            break;
          }
        }
        if ( *v18 )
          goto LABEL_83;
        if ( a3 )
          *a3 = (unsigned __int16 *)(int)GetSortTokenValue(
                                           (((unsigned __int8)BYTE1(*((_DWORD *)v4 + 1)) ^ (unsigned __int8)v10)
                                          + ((unsigned __int16)((*((_DWORD *)v4 + 1) >> 8) ^ v10) >> 8)) & 0x7F,
                                           v9,
                                           0LL);
        goto LABEL_38;
      }
LABEL_87:
      v37 = (*((_DWORD *)v4 + 4) ^ (*((_DWORD *)v4 + 1) >> 8)) & 0x7F;
      v16 = g_pSortGuidHash[v37];
      if ( !v16 )
        return (PVOID)MakeSortHashNode(v5, (__int64)v4, (__int64)a3);
      while ( 1 )
      {
        if ( (*((_DWORD *)v4 + 1) & 0xFFFFFF00) == (*(_DWORD *)(v16 + 216) & 0xFFFFFF00) )
        {
          v38 = *((_QWORD *)v4 + 2) - *(_QWORD *)(v16 + 200);
          if ( !v38 )
            v38 = *((_QWORD *)v4 + 3) - *(_QWORD *)(v16 + 208);
          if ( !v38 )
            break;
        }
        v16 = *(_QWORD *)(v16 + 192);
        ++v9;
        if ( !v16 )
          return (PVOID)MakeSortHashNode(v5, (__int64)v4, (__int64)a3);
      }
      if ( a3 )
        *a3 = (unsigned __int16 *)(int)GetSortTokenValue((unsigned int)v37, v9, 1LL);
LABEL_38:
      if ( v16 )
        return (PVOID)v16;
      return (PVOID)MakeSortHashNode(v5, (__int64)v4, (__int64)a3);
    }
LABEL_71:
    v9 = 1;
    goto LABEL_12;
  }
  v23 = *((_DWORD *)v4 + 1);
  if ( ((*(_DWORD *)(DefaultSortVersion(a1, a2) + 4) ^ v23) & 0xFFFFFF00) != 0 )
    goto LABEL_71;
  result = (PVOID)g_pInvariantSort;
  Context[0] = (PVOID)g_pInvariantSort;
  if ( !g_pInvariantSort )
  {
    RtlRunOnceExecuteOnce(&g_pInvariantSortInit, (PRTL_RUN_ONCE_INIT_FN)InitializeInvariantSort, 0LL, Context);
    return Context[0];
  }
  return result;
}
