/*
 * XREFs of lstrcmpiW @ 0x18004B1B0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     CompareStringW @ 0x18004CB70 (CompareStringW.c)
 *     DefaultSortVersion @ 0x18004DA00 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x18004DA30 (GetInvariantSort.c)
 *     IsDefaultVersion @ 0x18004DA80 (IsDefaultVersion.c)
 *     NlsCompareLocaleNames @ 0x18004DCA0 (NlsCompareLocaleNames.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x1800541C0 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18005C524 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x18007FBA4 (IsTransientLcid.c)
 *     MakeSortHashNode @ 0x18008E354 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18008E468 (IsMinwinVersion.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     ResolveSortParadigm @ 0x1801107E4 (ResolveSortParadigm.c)
 */

int __stdcall lstrcmpiW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  __int64 LocHashNode; // rax
  const wchar_t *v5; // rsi
  __int64 v6; // rax
  __int128 *v7; // rbp
  bool v8; // zf
  __int64 *v9; // rax
  __int128 v10; // xmm0
  __int64 v11; // rax
  int v12; // edx
  const wchar_t *v13; // rcx
  int i; // r8d
  wchar_t v15; // ax
  int v16; // edx
  int v17; // eax
  __int64 v18; // rbx
  unsigned int v19; // edi
  int v20; // eax
  __int64 InvariantSort; // rax
  __int128 v23; // xmm1
  __int64 v24; // xmm0_8
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // r10d
  const wchar_t *v29; // r8
  __int16 *v30; // r9
  __int16 v31; // cx
  __int16 v32; // dx
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int128 v38; // [rsp+58h] [rbp-60h] BYREF
  __int128 v39; // [rsp+68h] [rbp-50h]
  __int128 v40; // [rsp+78h] [rbp-40h]

  LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  if ( !LocHashNode
    && (LocHashNode = GetLocHashNode(1024LL, 0LL)) == 0
    && (!(unsigned int)IsTransientLcid(1024LL) || (LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16)) == 0)
    || (v5 = *(const wchar_t **)(LocHashNode + 32)) == 0LL )
  {
    SetLastError_0(0x57u);
    goto LABEL_25;
  }
  v6 = DefaultSortVersion();
  v7 = (__int128 *)v6;
  v38 = 0LL;
  v8 = (*(_DWORD *)(v6 + 4) & 0xFFFFFF) == 0;
  v39 = 0LL;
  if ( v8 )
  {
    if ( *(_DWORD *)v6 < 0x20u )
    {
      v24 = *(_QWORD *)v6;
      v25 = *(_DWORD *)(v6 + 8);
      *(_QWORD *)&v38 = v24;
      DWORD2(v38) = v25;
    }
    else
    {
      v23 = *(_OWORD *)(v6 + 16);
      v38 = *(_OWORD *)v6;
      v39 = v23;
    }
    v7 = &v38;
    ResolveSortParadigm(&v38);
  }
  if ( *(_DWORD *)v7 < 0x20u )
    v9 = &NLS_GUID_NULL;
  else
    v9 = (__int64 *)(v7 + 1);
  v10 = *(_OWORD *)v9;
  v11 = *v9 - NLS_GUID_NULL;
  v40 = v10;
  if ( !v11 )
    v11 = *((_QWORD *)&v40 + 1);
  if ( v11 )
  {
    v5 = 0LL;
    if ( (unsigned int)(*((_DWORD *)v7 + 1) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v7) )
    {
      SetLastError_0(0x57u);
LABEL_77:
      SetLastError_0(0x57u);
      goto LABEL_25;
    }
LABEL_78:
    v18 = g_pSortGuidHash[((unsigned __int8)*((_DWORD *)v7 + 4) ^ (unsigned __int8)BYTE1(*((_DWORD *)v7 + 1))) & 0x7F];
    if ( v18 )
    {
      do
      {
        if ( (*((_DWORD *)v7 + 1) & 0xFFFFFF00) == (*(_DWORD *)(v18 + 216) & 0xFFFFFF00) )
        {
          v37 = *((_QWORD *)v7 + 2) - *(_QWORD *)(v18 + 200);
          if ( !v37 )
            v37 = *((_QWORD *)v7 + 3) - *(_QWORD *)(v18 + 208);
          if ( !v37 )
            break;
        }
        v18 = *(_QWORD *)(v18 + 192);
      }
      while ( v18 );
LABEL_21:
      if ( v18 )
        goto LABEL_22;
      goto LABEL_29;
    }
    goto LABEL_29;
  }
  if ( !*v5 )
  {
    if ( (unsigned int)IsDefaultVersion(v7) )
    {
      InvariantSort = GetInvariantSort(v27, v26);
      goto LABEL_30;
    }
    goto LABEL_11;
  }
  if ( *v5 != 33 )
    goto LABEL_11;
  v28 = 85;
  v29 = L"!x-sys-default-locale";
  v30 = (__int16 *)v5;
  while ( 1 )
  {
    v31 = *v30;
    if ( !*v30 )
      break;
    v32 = *v29;
    if ( !*v29 )
      goto LABEL_11;
    if ( (unsigned __int16)(v31 - 65) <= 0x19u )
      v31 |= 0x20u;
    if ( (unsigned __int16)(v32 - 65) <= 0x19u )
      v32 |= 0x20u;
    if ( v31 == 95 )
      v31 = 45;
    if ( v32 == 95 )
      v32 = 45;
    if ( v31 != v32 )
      goto LABEL_11;
    --v28;
    ++v30;
    ++v29;
    if ( v28 <= 0 )
    {
      if ( *v30 )
        goto LABEL_11;
      break;
    }
  }
  if ( *v29 )
    goto LABEL_11;
  if ( !(unsigned int)IsDefaultVersion(v7) )
  {
    v36 = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      v36 = gpSysLocHashN;
    }
    v5 = *(const wchar_t **)(v36 + 32);
    if ( !v5 )
      goto LABEL_78;
LABEL_11:
    v12 = 12;
    v13 = v5;
    for ( i = 10; *v13; v12 = v17 ^ v16 )
    {
      if ( !i )
        break;
      v15 = *v13;
      v16 = 2 * v12;
      if ( *v13 == 45 || v15 == 95 )
        v17 = i;
      else
        v17 = v15 & 0xDF;
      ++v13;
      --i;
    }
    v18 = g_pSortHash[(((unsigned __int8)BYTE1(*((_DWORD *)v7 + 1)) ^ (unsigned __int8)v12)
                     + ((unsigned __int16)((*((_DWORD *)v7 + 1) >> 8) ^ v12) >> 8)) & 0x7F];
    if ( v18 )
    {
      v19 = *((_DWORD *)v7 + 1) & 0xFFFFFF00;
      do
      {
        if ( v19 == (*(_DWORD *)(v18 + 216) & 0xFFFFFF00) && !(unsigned int)NlsCompareLocaleNames(v5, v18 + 16, 85LL) )
          break;
        v18 = *(_QWORD *)(v18 + 8);
      }
      while ( v18 );
      goto LABEL_21;
    }
LABEL_29:
    InvariantSort = MakeSortHashNode(v5);
LABEL_30:
    v18 = InvariantSort;
    goto LABEL_31;
  }
  v18 = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    goto LABEL_22;
  v33 = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    v33 = gpSysLocHashN;
  }
  DefaultSortVersion();
  g_pSystemDefaultSort = GetSortNode(*(STRSAFE_LPCWSTR *)(v33 + 32));
  v18 = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    InvariantSort = GetInvariantSort(v35, v34);
    g_pSystemDefaultSort = InvariantSort;
    goto LABEL_30;
  }
LABEL_31:
  if ( !v18 )
    goto LABEL_77;
LABEL_22:
  v20 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))(v18 + 240))(
          v18,
          134217729LL,
          lpString1,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
  if ( v20 )
    return v20 - 2;
LABEL_25:
  v20 = CompareStringW(0x800u, 1u, lpString1, -1, lpString2, -1);
  if ( v20 )
    return v20 - 2;
  if ( lpString1 )
  {
    if ( lpString2 )
      return _wcsicmp(lpString1, lpString2);
    else
      return 1;
  }
  else if ( lpString2 )
  {
    return -1;
  }
  else
  {
    return 0;
  }
}
