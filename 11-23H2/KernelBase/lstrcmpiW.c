/*
 * XREFs of lstrcmpiW @ 0x1800342E0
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
 *     NlsCompareLocaleNames @ 0x1800365C0 (NlsCompareLocaleNames.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x18003BB90 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 *     IsDefaultVersion @ 0x18007C9C8 (IsDefaultVersion.c)
 *     IsUnspecifiedLcid @ 0x18008204C (IsUnspecifiedLcid.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     ResolveSortParadigm @ 0x1801434B4 (ResolveSortParadigm.c)
 */

int __stdcall lstrcmpiW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  __int64 LocHashNode; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int128 *v10; // rbp
  bool v11; // zf
  __int64 *v12; // rax
  __int128 v13; // xmm0
  __int64 v14; // rax
  int v15; // eax
  unsigned __int16 *v16; // rdx
  int i; // r8d
  unsigned __int16 v18; // cx
  int v19; // eax
  int v20; // ecx
  __int64 v21; // rbx
  unsigned int v22; // edi
  int v23; // eax
  __int64 InvariantSort; // rax
  __int128 v26; // xmm1
  __int64 v27; // xmm0_8
  int v28; // eax
  int v29; // r10d
  const wchar_t *v30; // r8
  __int16 *v31; // r9
  __int16 v32; // cx
  __int16 v33; // dx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rax
  __int128 v39; // [rsp+60h] [rbp-58h] BYREF
  __int128 v40; // [rsp+70h] [rbp-48h]

  LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  if ( !LocHashNode )
  {
    LocHashNode = GetLocHashNode(1024LL, 0LL);
    if ( !LocHashNode )
    {
      if ( !(unsigned int)IsUnspecifiedLcid(1024LL) )
        goto LABEL_37;
      LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
      if ( !LocHashNode )
        goto LABEL_37;
    }
  }
  v7 = *(unsigned __int16 **)(LocHashNode + 32);
  if ( !v7 )
    goto LABEL_37;
  v8 = DefaultSortVersion(v6, v5);
  v10 = (__int128 *)v8;
  v39 = 0LL;
  v11 = (*(_DWORD *)(v8 + 4) & 0xFFFFFF) == 0;
  v40 = 0LL;
  if ( v11 )
  {
    if ( *(_DWORD *)v8 < 0x20u )
    {
      v27 = *(_QWORD *)v8;
      v28 = *(_DWORD *)(v8 + 8);
      *(_QWORD *)&v39 = v27;
      DWORD2(v39) = v28;
    }
    else
    {
      v26 = *(_OWORD *)(v8 + 16);
      v39 = *(_OWORD *)v8;
      v40 = v26;
    }
    v10 = &v39;
    ResolveSortParadigm(&v39);
  }
  if ( *(_DWORD *)v10 < 0x20u )
    v12 = &NLS_GUID_NULL;
  else
    v12 = (__int64 *)(v10 + 1);
  v13 = *(_OWORD *)v12;
  v14 = *v12 - NLS_GUID_NULL;
  if ( !v14 )
    v14 = *((_QWORD *)&v13 + 1);
  if ( v14 )
  {
    v7 = 0LL;
    if ( (unsigned int)(*((_DWORD *)v10 + 1) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion((__int64)v10, v9) )
    {
      SetLastError_0(0x57u);
LABEL_37:
      SetLastError_0(0x57u);
      goto LABEL_25;
    }
LABEL_73:
    v21 = g_pSortGuidHash[((unsigned __int8)*((_DWORD *)v10 + 4) ^ (unsigned __int8)BYTE1(*((_DWORD *)v10 + 1))) & 0x7F];
    if ( v21 )
    {
      do
      {
        if ( (*((_DWORD *)v10 + 1) & 0xFFFFFF00) == (*(_DWORD *)(v21 + 216) & 0xFFFFFF00) )
        {
          v38 = *((_QWORD *)v10 + 2) - *(_QWORD *)(v21 + 200);
          if ( !v38 )
            v38 = *((_QWORD *)v10 + 3) - *(_QWORD *)(v21 + 208);
          if ( !v38 )
            break;
        }
        v21 = *(_QWORD *)(v21 + 192);
      }
      while ( v21 );
      goto LABEL_21;
    }
    goto LABEL_28;
  }
  if ( !*v7 )
  {
    if ( (unsigned int)IsDefaultVersion(v10) )
    {
      InvariantSort = GetInvariantSort();
      goto LABEL_29;
    }
    goto LABEL_11;
  }
  if ( *v7 != 33 )
    goto LABEL_11;
  v29 = 85;
  v30 = L"!x-sys-default-locale";
  v31 = (__int16 *)v7;
  while ( 1 )
  {
    v32 = *v31;
    if ( !*v31 )
      break;
    v33 = *v30;
    if ( !*v30 )
      goto LABEL_11;
    if ( (unsigned __int16)(v32 - 65) <= 0x19u )
      v32 |= 0x20u;
    if ( (unsigned __int16)(v33 - 65) <= 0x19u )
      v33 |= 0x20u;
    if ( v32 == 95 )
      v32 = 45;
    if ( v33 == 95 )
      v33 = 45;
    if ( v32 != v33 )
      goto LABEL_11;
    --v29;
    ++v31;
    ++v30;
    if ( v29 <= 0 )
    {
      if ( *v31 )
        goto LABEL_11;
      break;
    }
  }
  if ( *v30 )
    goto LABEL_11;
  if ( !(unsigned int)IsDefaultVersion(v10) )
  {
    v37 = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      v37 = gpSysLocHashN;
    }
    v7 = *(unsigned __int16 **)(v37 + 32);
    if ( !v7 )
      goto LABEL_73;
LABEL_11:
    v15 = 12;
    v16 = v7;
    for ( i = 10; *v16; v15 = v20 ^ v19 )
    {
      if ( !i )
        break;
      v18 = *v16;
      v19 = 2 * v15;
      if ( *v16 == 45 || v18 == 95 )
        v20 = i;
      else
        v20 = v18 & 0xDF;
      ++v16;
      --i;
    }
    v21 = g_pSortHash[(((unsigned __int8)BYTE1(*((_DWORD *)v10 + 1)) ^ (unsigned __int8)v15)
                     + ((unsigned __int16)((*((_DWORD *)v10 + 1) >> 8) ^ v15) >> 8)) & 0x7F];
    if ( v21 )
    {
      v22 = *((_DWORD *)v10 + 1) & 0xFFFFFF00;
      while ( v22 != (*(_DWORD *)(v21 + 216) & 0xFFFFFF00) || (unsigned int)NlsCompareLocaleNames(v7, v21 + 16, 85LL) )
      {
        v21 = *(_QWORD *)(v21 + 8);
        if ( !v21 )
          goto LABEL_28;
      }
LABEL_21:
      if ( v21 )
        goto LABEL_22;
    }
LABEL_28:
    InvariantSort = MakeSortHashNode(v7, (__int64)v10, 0LL);
LABEL_29:
    v21 = InvariantSort;
    goto LABEL_30;
  }
  v21 = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    goto LABEL_22;
  v36 = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    v36 = gpSysLocHashN;
  }
  DefaultSortVersion(v35, v34);
  g_pSystemDefaultSort = GetSortNode(*(unsigned __int16 **)(v36 + 32));
  v21 = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    InvariantSort = GetInvariantSort();
    g_pSystemDefaultSort = InvariantSort;
    goto LABEL_29;
  }
LABEL_30:
  if ( !v21 )
    goto LABEL_37;
LABEL_22:
  v23 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))(v21 + 240))(
          v21,
          134217729LL,
          lpString1,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
  if ( v23 )
    return v23 - 2;
LABEL_25:
  v23 = CompareStringW(0x800u, 1u, lpString1, -1, lpString2, -1);
  if ( v23 )
    return v23 - 2;
  if ( !lpString1 )
    return -(lpString2 != 0LL);
  if ( lpString2 )
    return _wcsicmp(lpString1, lpString2);
  return 1;
}
