/*
 * XREFs of lstrcmpW @ 0x18004A8C0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     CompareStringW @ 0x18004CB70 (CompareStringW.c)
 *     DefaultSortVersion @ 0x18004DA00 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x18004DA30 (GetInvariantSort.c)
 *     IsDefaultVersion @ 0x18004DA80 (IsDefaultVersion.c)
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

int __stdcall lstrcmpW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  __int64 LocHashNode; // rax
  const wchar_t *v5; // rdi
  __int64 v6; // rax
  __int128 *v7; // rsi
  bool v8; // zf
  __int64 *v9; // rax
  __int128 v10; // xmm0
  __int64 v11; // rax
  int v12; // ebp
  int v13; // edx
  const wchar_t *v14; // rcx
  int i; // r8d
  wchar_t v16; // ax
  int v17; // edx
  int v18; // eax
  __int64 v19; // r11
  int v20; // r10d
  __int16 *v21; // r8
  __int16 *v22; // r9
  __int16 v23; // dx
  __int16 v24; // cx
  int v25; // eax
  __int64 InvariantSort; // rax
  __int128 v28; // xmm1
  __int64 v29; // xmm0_8
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // r10d
  const wchar_t *v34; // r8
  __int16 *v35; // r9
  __int16 v36; // cx
  __int16 v37; // dx
  __int64 v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  signed __int64 v43; // r14
  WCHAR v44; // ax
  __int128 v45; // [rsp+58h] [rbp-60h] BYREF
  __int128 v46; // [rsp+68h] [rbp-50h]
  __int128 v47; // [rsp+78h] [rbp-40h]

  LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  if ( !LocHashNode
    && (LocHashNode = GetLocHashNode(1024LL, 0LL)) == 0
    && (!(unsigned int)IsTransientLcid(1024LL) || (LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16)) == 0)
    || (v5 = *(const wchar_t **)(LocHashNode + 32)) == 0LL )
  {
    SetLastError_0(0x57u);
    v12 = 0;
    goto LABEL_43;
  }
  v6 = DefaultSortVersion();
  v7 = (__int128 *)v6;
  v45 = 0LL;
  v8 = (*(_DWORD *)(v6 + 4) & 0xFFFFFF) == 0;
  v46 = 0LL;
  if ( v8 )
  {
    if ( *(_DWORD *)v6 < 0x20u )
    {
      v29 = *(_QWORD *)v6;
      v30 = *(_DWORD *)(v6 + 8);
      *(_QWORD *)&v45 = v29;
      DWORD2(v45) = v30;
    }
    else
    {
      v28 = *(_OWORD *)(v6 + 16);
      v45 = *(_OWORD *)v6;
      v46 = v28;
    }
    v7 = &v45;
    ResolveSortParadigm(&v45);
  }
  if ( *(_DWORD *)v7 < 0x20u )
    v9 = &NLS_GUID_NULL;
  else
    v9 = (__int64 *)(v7 + 1);
  v10 = *(_OWORD *)v9;
  v11 = *v9 - NLS_GUID_NULL;
  v47 = v10;
  if ( !v11 )
    v11 = *((_QWORD *)&v47 + 1);
  v12 = 0;
  if ( v11 )
  {
    v5 = 0LL;
    if ( (unsigned int)(*((_DWORD *)v7 + 1) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v7) )
    {
      SetLastError_0(0x57u);
LABEL_88:
      SetLastError_0(0x57u);
      goto LABEL_43;
    }
    goto LABEL_89;
  }
  if ( !*v5 )
  {
    if ( (unsigned int)IsDefaultVersion(v7) )
    {
      InvariantSort = GetInvariantSort(v32, v31);
      goto LABEL_40;
    }
    goto LABEL_12;
  }
  if ( *v5 != 33 )
    goto LABEL_11;
  v33 = 85;
  v34 = L"!x-sys-default-locale";
  v35 = (__int16 *)v5;
  while ( 1 )
  {
    v36 = *v35;
    if ( !*v35 )
      break;
    v37 = *v34;
    if ( !*v34 )
      goto LABEL_12;
    if ( (unsigned __int16)(v36 - 65) <= 0x19u )
      v36 |= 0x20u;
    if ( (unsigned __int16)(v37 - 65) <= 0x19u )
      v37 |= 0x20u;
    if ( v36 == 95 )
      v36 = 45;
    if ( v37 == 95 )
      v37 = 45;
    if ( v36 != v37 )
      goto LABEL_12;
    --v33;
    ++v35;
    ++v34;
    if ( v33 <= 0 )
    {
      if ( *v35 )
        goto LABEL_12;
      break;
    }
  }
  if ( *v34 )
  {
LABEL_12:
    v13 = 12;
    v14 = v5;
    for ( i = 10; *v14; v13 = v18 ^ v17 )
    {
      if ( !i )
        break;
      v16 = *v14;
      v17 = 2 * v13;
      if ( *v14 == 45 || v16 == 95 )
        v18 = i;
      else
        v18 = v16 & 0xDF;
      ++v14;
      --i;
    }
    v19 = g_pSortHash[(((unsigned __int8)BYTE1(*((_DWORD *)v7 + 1)) ^ (unsigned __int8)v13)
                     + ((unsigned __int16)((*((_DWORD *)v7 + 1) >> 8) ^ v13) >> 8)) & 0x7F];
    if ( v19 )
    {
      while ( (*((_DWORD *)v7 + 1) & 0xFFFFFF00) != (*(_DWORD *)(v19 + 216) & 0xFFFFFF00) )
      {
LABEL_84:
        v19 = *(_QWORD *)(v19 + 8);
        if ( !v19 )
          goto LABEL_36;
      }
      v20 = 85;
      v21 = (__int16 *)(v19 + 16);
      v22 = (__int16 *)v5;
      while ( 1 )
      {
        v23 = *v22;
        if ( !*v22 )
          break;
        v24 = *v21;
        if ( !*v21 )
          goto LABEL_84;
        if ( (unsigned __int16)(v23 - 65) <= 0x19u )
          v23 |= 0x20u;
        if ( (unsigned __int16)(v24 - 65) <= 0x19u )
          v24 |= 0x20u;
        if ( v23 == 95 )
          v23 = 45;
        if ( v24 == 95 )
          v24 = 45;
        if ( v23 != v24 )
          goto LABEL_84;
        --v20;
        ++v22;
        ++v21;
        if ( v20 <= 0 )
        {
          if ( *v22 )
            goto LABEL_84;
          break;
        }
      }
      if ( *v21 )
        goto LABEL_84;
LABEL_36:
      if ( v19 )
        goto LABEL_37;
      goto LABEL_39;
    }
    goto LABEL_39;
  }
  if ( !(unsigned int)IsDefaultVersion(v7) )
  {
    v41 = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      v41 = gpSysLocHashN;
    }
    v5 = *(const wchar_t **)(v41 + 32);
LABEL_11:
    if ( v5 )
      goto LABEL_12;
LABEL_89:
    v19 = g_pSortGuidHash[((unsigned __int8)*((_DWORD *)v7 + 4) ^ (unsigned __int8)BYTE1(*((_DWORD *)v7 + 1))) & 0x7F];
    if ( v19 )
    {
      do
      {
        if ( (*((_DWORD *)v7 + 1) & 0xFFFFFF00) == (*(_DWORD *)(v19 + 216) & 0xFFFFFF00) )
        {
          v42 = *((_QWORD *)v7 + 2) - *(_QWORD *)(v19 + 200);
          if ( !v42 )
            v42 = *((_QWORD *)v7 + 3) - *(_QWORD *)(v19 + 208);
          if ( !v42 )
            break;
        }
        v19 = *(_QWORD *)(v19 + 192);
      }
      while ( v19 );
      goto LABEL_36;
    }
LABEL_39:
    InvariantSort = MakeSortHashNode(v5);
LABEL_40:
    v19 = InvariantSort;
    goto LABEL_41;
  }
  v19 = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    goto LABEL_37;
  v38 = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    v38 = gpSysLocHashN;
  }
  DefaultSortVersion();
  g_pSystemDefaultSort = GetSortNode(*(STRSAFE_LPCWSTR *)(v38 + 32));
  v19 = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    InvariantSort = GetInvariantSort(v40, v39);
    g_pSystemDefaultSort = InvariantSort;
    goto LABEL_40;
  }
LABEL_41:
  if ( !v19 )
    goto LABEL_88;
LABEL_37:
  v25 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))(v19 + 240))(
          v19,
          0x8000000LL,
          lpString1,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
  if ( v25 )
    return v25 - 2;
LABEL_43:
  v25 = CompareStringW(0x800u, 0, lpString1, -1, lpString2, -1);
  if ( v25 )
    return v25 - 2;
  if ( !lpString1 )
    return -(lpString2 != 0LL);
  if ( !lpString2 )
    return 1;
  v43 = (char *)lpString2 - (char *)lpString1;
  while ( 1 )
  {
    v44 = *lpString1;
    if ( *lpString1 != *(LPCWSTR)((char *)lpString1 + v43) )
      break;
    ++lpString1;
    if ( !v44 )
      return v12;
  }
  return v44 < *(LPCWSTR)((char *)lpString1 + v43) ? -1 : 1;
}
