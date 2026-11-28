/*
 * XREFs of lstrcmpW @ 0x180033FA0
 * Callers:
 *     <none>
 * Callees:
 *     MakeSortHashNode @ 0x180011694 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180011774 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     DefaultSortVersion @ 0x1800358D0 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x180036360 (GetInvariantSort.c)
 *     GetNlsTebCache @ 0x18003667C (GetNlsTebCache.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     NlsCheckStaleCache @ 0x180039B10 (NlsCheckStaleCache.c)
 *     GetCSRSSCache @ 0x180039F64 (GetCSRSSCache.c)
 *     GetLocHashNode @ 0x18003BB90 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18007AA94 (NlsInitIsInteractiveUserProcess.c)
 *     IsDefaultVersion @ 0x18007C9C8 (IsDefaultVersion.c)
 *     IsUnspecifiedLcid @ 0x18008204C (IsUnspecifiedLcid.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     ResolveSortParadigm @ 0x1801434B4 (ResolveSortParadigm.c)
 */

int __stdcall lstrcmpW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  int v2; // ebp
  const WCHAR *v4; // r15
  HANDLE *NlsTebCache; // r8
  ULONG IsImpersonating; // r9d
  int IsInteractiveUserProcess; // eax
  __int64 LocHashNode; // rax
  unsigned __int16 *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int128 *v12; // rsi
  bool v13; // zf
  __int64 *v14; // rax
  __int128 v15; // xmm0
  __int64 v16; // rax
  int v17; // edx
  unsigned __int16 *v18; // rcx
  int i; // r8d
  unsigned __int16 v20; // ax
  int v21; // edx
  int v22; // eax
  __int64 v23; // r11
  int v24; // r10d
  __int16 *v25; // r8
  __int16 *v26; // r9
  __int16 v27; // dx
  __int16 v28; // cx
  int v29; // eax
  ULONG v31; // r9d
  __int64 InvariantSort; // rax
  char *v33; // r14
  WCHAR v34; // ax
  __int128 v35; // xmm1
  __int64 v36; // xmm0_8
  int v37; // eax
  int v38; // r10d
  const wchar_t *v39; // r8
  __int16 *v40; // r9
  __int16 v41; // cx
  __int16 v42; // dx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rbx
  __int64 v46; // rax
  __int64 v47; // rax
  __int128 v48; // [rsp+58h] [rbp-60h] BYREF
  __int128 v49; // [rsp+68h] [rbp-50h]
  __int128 v50; // [rsp+78h] [rbp-40h]

  v2 = 0;
  v4 = lpString1;
  NlsTebCache = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( IsImpersonating )
  {
    v31 = IsImpersonating - 1;
    if ( v31 )
    {
      if ( v31 == 1 )
        NlsTebCache = (HANDLE *)GetNlsTebCache(0LL, lpString2, 0LL);
    }
    else
    {
      NlsTebCache = (HANDLE *)GetNlsTebCache(1LL, lpString2, 0LL);
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(lpString1, lpString2, 0LL);
    if ( IsInteractiveUserProcess )
    {
      NlsTebCache = (HANDLE *)GetCSRSSCache(lpString1, lpString2, NlsTebCache);
    }
    else
    {
      NlsCheckStaleCache(lpString1, lpString2, NlsTebCache);
      NlsTebCache = &gNlsProcessLocalCache;
    }
  }
  LocHashNode = (__int64)NlsTebCache[2];
  if ( !LocHashNode )
  {
    LocHashNode = GetLocHashNode(1024LL, 0LL);
    if ( !LocHashNode )
    {
      if ( !(unsigned int)IsUnspecifiedLcid(1024LL) )
        goto LABEL_57;
      LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
      if ( !LocHashNode )
        goto LABEL_57;
    }
  }
  v9 = *(unsigned __int16 **)(LocHashNode + 32);
  if ( !v9 )
    goto LABEL_57;
  v10 = DefaultSortVersion(lpString1, lpString2);
  v12 = (__int128 *)v10;
  v48 = 0LL;
  v13 = (*(_DWORD *)(v10 + 4) & 0xFFFFFF) == 0;
  v49 = 0LL;
  if ( v13 )
  {
    if ( *(_DWORD *)v10 < 0x20u )
    {
      v36 = *(_QWORD *)v10;
      v37 = *(_DWORD *)(v10 + 8);
      *(_QWORD *)&v48 = v36;
      DWORD2(v48) = v37;
    }
    else
    {
      v35 = *(_OWORD *)(v10 + 16);
      v48 = *(_OWORD *)v10;
      v49 = v35;
    }
    v12 = &v48;
    ResolveSortParadigm(&v48);
  }
  if ( *(_DWORD *)v12 < 0x20u )
    v14 = &NLS_GUID_NULL;
  else
    v14 = (__int64 *)(v12 + 1);
  v15 = *(_OWORD *)v14;
  v16 = *v14 - NLS_GUID_NULL;
  v50 = v15;
  if ( !v16 )
    v16 = *((_QWORD *)&v50 + 1);
  if ( v16 )
  {
    v9 = 0LL;
    if ( (unsigned int)(*((_DWORD *)v12 + 1) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion((__int64)v12, v11) )
    {
      SetLastError_0(0x57u);
LABEL_57:
      SetLastError_0(0x57u);
      goto LABEL_58;
    }
LABEL_101:
    v23 = g_pSortGuidHash[((unsigned __int8)*((_DWORD *)v12 + 4) ^ (unsigned __int8)BYTE1(*((_DWORD *)v12 + 1))) & 0x7F];
    if ( v23 )
    {
      do
      {
        if ( (*((_DWORD *)v12 + 1) & 0xFFFFFF00) == (*(_DWORD *)(v23 + 216) & 0xFFFFFF00) )
        {
          v47 = *((_QWORD *)v12 + 2) - *(_QWORD *)(v23 + 200);
          if ( !v47 )
            v47 = *((_QWORD *)v12 + 3) - *(_QWORD *)(v23 + 208);
          if ( !v47 )
            break;
        }
        v23 = *(_QWORD *)(v23 + 192);
      }
      while ( v23 );
      goto LABEL_40;
    }
    goto LABEL_48;
  }
  if ( !*v9 )
  {
    if ( (unsigned int)IsDefaultVersion(v12) )
    {
      InvariantSort = GetInvariantSort();
      goto LABEL_49;
    }
    goto LABEL_16;
  }
  if ( *v9 != 33 )
    goto LABEL_16;
  v38 = 85;
  v39 = L"!x-sys-default-locale";
  v40 = (__int16 *)v9;
  while ( 1 )
  {
    v41 = *v40;
    if ( !*v40 )
      break;
    v42 = *v39;
    if ( !*v39 )
      goto LABEL_16;
    if ( (unsigned __int16)(v41 - 65) <= 0x19u )
      v41 |= 0x20u;
    if ( (unsigned __int16)(v42 - 65) <= 0x19u )
      v42 |= 0x20u;
    if ( v41 == 95 )
      v41 = 45;
    if ( v42 == 95 )
      v42 = 45;
    if ( v41 != v42 )
      goto LABEL_16;
    --v38;
    ++v40;
    ++v39;
    if ( v38 <= 0 )
    {
      if ( *v40 )
        goto LABEL_16;
      break;
    }
  }
  if ( *v39 )
    goto LABEL_16;
  if ( !(unsigned int)IsDefaultVersion(v12) )
  {
    v46 = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      v46 = gpSysLocHashN;
    }
    v9 = *(unsigned __int16 **)(v46 + 32);
    if ( !v9 )
      goto LABEL_101;
LABEL_16:
    v17 = 12;
    v18 = v9;
    for ( i = 10; *v18; v17 = v22 ^ v21 )
    {
      if ( !i )
        break;
      v20 = *v18;
      v21 = 2 * v17;
      if ( *v18 == 45 || v20 == 95 )
        v22 = i;
      else
        v22 = v20 & 0xDF;
      ++v18;
      --i;
    }
    v23 = g_pSortHash[(((unsigned __int8)BYTE1(*((_DWORD *)v12 + 1)) ^ (unsigned __int8)v17)
                     + ((unsigned __int16)((*((_DWORD *)v12 + 1) >> 8) ^ v17) >> 8)) & 0x7F];
    if ( v23 )
    {
      while ( (*((_DWORD *)v12 + 1) & 0xFFFFFF00) != (*(_DWORD *)(v23 + 216) & 0xFFFFFF00) )
      {
LABEL_96:
        v23 = *(_QWORD *)(v23 + 8);
        if ( !v23 )
          goto LABEL_40;
      }
      v24 = 85;
      v25 = (__int16 *)(v23 + 16);
      v26 = (__int16 *)v9;
      while ( 1 )
      {
        v27 = *v26;
        if ( !*v26 )
          break;
        v28 = *v25;
        if ( !*v25 )
          goto LABEL_96;
        if ( (unsigned __int16)(v27 - 65) <= 0x19u )
          v27 |= 0x20u;
        if ( (unsigned __int16)(v28 - 65) <= 0x19u )
          v28 |= 0x20u;
        if ( v27 == 95 )
          v27 = 45;
        if ( v28 == 95 )
          v28 = 45;
        if ( v27 != v28 )
          goto LABEL_96;
        --v24;
        ++v26;
        ++v25;
        if ( v24 <= 0 )
        {
          if ( *v26 )
            goto LABEL_96;
          break;
        }
      }
      if ( *v25 )
        goto LABEL_96;
LABEL_40:
      if ( v23 )
        goto LABEL_41;
    }
LABEL_48:
    InvariantSort = MakeSortHashNode(v9, (__int64)v12, 0LL);
LABEL_49:
    v23 = InvariantSort;
    goto LABEL_50;
  }
  v23 = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    goto LABEL_41;
  v45 = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    v45 = gpSysLocHashN;
  }
  DefaultSortVersion(v44, v43);
  g_pSystemDefaultSort = GetSortNode(*(unsigned __int16 **)(v45 + 32));
  v23 = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    InvariantSort = GetInvariantSort();
    g_pSystemDefaultSort = InvariantSort;
    goto LABEL_49;
  }
LABEL_50:
  if ( !v23 )
    goto LABEL_57;
LABEL_41:
  v29 = (*(__int64 (__fastcall **)(__int64, __int64, const WCHAR *, __int64, LPCWSTR, int, _QWORD, _QWORD))(v23 + 240))(
          v23,
          0x8000000LL,
          v4,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
  if ( v29 )
    return v29 - 2;
LABEL_58:
  v29 = CompareStringW(0x800u, 0, v4, -1, lpString2, -1);
  if ( v29 )
    return v29 - 2;
  if ( !v4 )
    return -(lpString2 != 0LL);
  if ( !lpString2 )
    return 1;
  v33 = (char *)((char *)lpString2 - (char *)v4);
  while ( 1 )
  {
    v34 = *v4;
    if ( *v4 != *(_WORD *)&v33[(_QWORD)v4] )
      break;
    ++v4;
    if ( !v34 )
      return v2;
  }
  return v34 < *(_WORD *)&v33[(_QWORD)v4] ? -1 : 1;
}
