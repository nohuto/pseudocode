/*
 * XREFs of FindNLSString @ 0x18004AD90
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     IsGuidNull @ 0x18004B138 (IsGuidNull.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18004DA00 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x18004DA30 (GetInvariantSort.c)
 *     IsDefaultVersion @ 0x18004DA80 (IsDefaultVersion.c)
 *     FindSortHashNode @ 0x18004DB10 (FindSortHashNode.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     GetLocHashNode @ 0x1800541C0 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18005C524 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x18007FBA4 (IsTransientLcid.c)
 *     MakeSortHashNode @ 0x18008E354 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18008E468 (IsMinwinVersion.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     ResolveSortParadigm @ 0x1801107E4 (ResolveSortParadigm.c)
 */

int __stdcall FindNLSString(
        LCID Locale,
        DWORD dwFindNLSStringFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        LPINT pcchFound)
{
  __int64 NamedLocaleHashNode; // rax
  const wchar_t *v12; // rbx
  __int64 v13; // rax
  _UNICODE_STRING *p_LocaleName; // rdi
  bool v15; // zf
  __int64 SortNode; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int128 v20; // xmm1
  __int64 v21; // xmm0_8
  int v22; // eax
  int v23; // r10d
  const wchar_t *v24; // r8
  __int16 *v25; // r9
  __int16 v26; // cx
  __int16 v27; // dx
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rbx
  _UNICODE_STRING LocaleName; // [rsp+58h] [rbp-130h] BYREF
  __int128 v33; // [rsp+68h] [rbp-120h]
  char v34; // [rsp+80h] [rbp-108h] BYREF

  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_3;
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
LABEL_24:
        NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
        goto LABEL_6;
      case 0x1000u:
        NamedLocaleHashNode = gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_7;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_3;
    }
    LocaleName.Buffer = (PWCH)&v34;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
    {
      NamedLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer);
      if ( NamedLocaleHashNode )
        goto LABEL_7;
    }
  }
  else
  {
    switch ( Locale )
    {
      case 0x800u:
        NamedLocaleHashNode = gpSysLocHashN;
        if ( gpSysLocHashN )
          goto LABEL_7;
        SetupSystemLocaleHashNode(0LL);
        NamedLocaleHashNode = gpSysLocHashN;
        goto LABEL_6;
      case 0u:
        goto LABEL_24;
      case 0x7Fu:
        NamedLocaleHashNode = gpInvLocHashN;
        goto LABEL_6;
      case 0x400u:
        goto LABEL_24;
    }
  }
LABEL_3:
  NamedLocaleHashNode = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    NamedLocaleHashNode = gpSysLocHashN;
  }
  if ( Locale == *(_DWORD *)NamedLocaleHashNode )
  {
LABEL_6:
    if ( NamedLocaleHashNode )
      goto LABEL_7;
  }
  NamedLocaleHashNode = GetLocHashNode(Locale, 0LL);
  if ( !NamedLocaleHashNode )
  {
    if ( !(unsigned int)IsTransientLcid(Locale) )
      goto LABEL_46;
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
    if ( !NamedLocaleHashNode )
      goto LABEL_46;
  }
LABEL_7:
  v12 = *(const wchar_t **)(NamedLocaleHashNode + 32);
  if ( !v12 )
    goto LABEL_46;
  v13 = DefaultSortVersion();
  p_LocaleName = (_UNICODE_STRING *)v13;
  LocaleName = 0LL;
  v15 = (*(_DWORD *)(v13 + 4) & 0xFFFFFF) == 0;
  v33 = 0LL;
  if ( v15 )
  {
    if ( *(_DWORD *)v13 < 0x20u )
    {
      v21 = *(_QWORD *)v13;
      v22 = *(_DWORD *)(v13 + 8);
      *(_QWORD *)&LocaleName.Length = v21;
      LODWORD(LocaleName.Buffer) = v22;
    }
    else
    {
      v20 = *(_OWORD *)(v13 + 16);
      LocaleName = *(_UNICODE_STRING *)v13;
      v33 = v20;
    }
    p_LocaleName = &LocaleName;
    ResolveSortParadigm(&LocaleName);
  }
  if ( (unsigned int)IsGuidNull(p_LocaleName) )
  {
    if ( *v12 )
    {
      if ( *v12 == 33 )
      {
        v23 = 85;
        v24 = L"!x-sys-default-locale";
        v25 = (__int16 *)v12;
        while ( 1 )
        {
          v26 = *v25;
          if ( !*v25 )
            break;
          v27 = *v24;
          if ( !*v24 )
            goto LABEL_12;
          if ( (unsigned __int16)(v26 - 65) <= 0x19u )
            v26 |= 0x20u;
          if ( (unsigned __int16)(v27 - 65) <= 0x19u )
            v27 |= 0x20u;
          if ( v26 == 95 )
            v26 = 45;
          if ( v27 == 95 )
            v27 = 45;
          if ( v26 != v27 )
            goto LABEL_12;
          --v23;
          ++v25;
          ++v24;
          if ( v23 <= 0 )
          {
            if ( *v25 )
              goto LABEL_12;
            break;
          }
        }
        if ( !*v24 )
        {
          if ( (unsigned int)IsDefaultVersion(p_LocaleName) )
          {
            SortNode = g_pSystemDefaultSort;
            if ( g_pSystemDefaultSort )
              return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, _QWORD, _QWORD))(SortNode + 248))(
                       SortNode,
                       dwFindNLSStringFlags ^ 0x8000000,
                       lpStringSource,
                       (unsigned int)cchSource,
                       lpStringValue,
                       cchValue,
                       pcchFound,
                       0LL,
                       0LL);
            v28 = gpSysLocHashN;
            if ( !gpSysLocHashN )
            {
              SetupSystemLocaleHashNode(0LL);
              v28 = gpSysLocHashN;
            }
            DefaultSortVersion();
            SortNode = GetSortNode(*(STRSAFE_LPCWSTR *)(v28 + 32));
            g_pSystemDefaultSort = SortNode;
            if ( SortNode )
              return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, _QWORD, _QWORD))(SortNode + 248))(
                       SortNode,
                       dwFindNLSStringFlags ^ 0x8000000,
                       lpStringSource,
                       (unsigned int)cchSource,
                       lpStringValue,
                       cchValue,
                       pcchFound,
                       0LL,
                       0LL);
            SortNode = GetInvariantSort(v30, v29);
            g_pSystemDefaultSort = SortNode;
            goto LABEL_21;
          }
          v31 = gpSysLocHashN;
          if ( !gpSysLocHashN )
          {
            SetupSystemLocaleHashNode(0LL);
            v31 = gpSysLocHashN;
          }
          v12 = *(const wchar_t **)(v31 + 32);
        }
      }
    }
    else if ( (unsigned int)IsDefaultVersion(p_LocaleName) )
    {
      SortNode = GetInvariantSort(v19, v18);
      goto LABEL_21;
    }
LABEL_12:
    SortNode = FindSortHashNode(v12, p_LocaleName, 0LL);
    if ( SortNode )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, _QWORD, _QWORD))(SortNode + 248))(
               SortNode,
               dwFindNLSStringFlags ^ 0x8000000,
               lpStringSource,
               (unsigned int)cchSource,
               lpStringValue,
               cchValue,
               pcchFound,
               0LL,
               0LL);
    SortNode = MakeSortHashNode(v12);
LABEL_21:
    if ( !SortNode )
      goto LABEL_46;
    return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, _QWORD, _QWORD))(SortNode + 248))(
             SortNode,
             dwFindNLSStringFlags ^ 0x8000000,
             lpStringSource,
             (unsigned int)cchSource,
             lpStringValue,
             cchValue,
             pcchFound,
             0LL,
             0LL);
  }
  v12 = 0LL;
  if ( (unsigned int)(*(_DWORD *)(&p_LocaleName->MaximumLength + 1) - 393728) <= 0xFEF9FDFF
    || (unsigned int)IsMinwinVersion(p_LocaleName) )
  {
    goto LABEL_12;
  }
  SetLastError_0(0x57u);
LABEL_46:
  SetLastError_0(0x57u);
  return -1;
}
