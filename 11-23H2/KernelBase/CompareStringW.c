/*
 * XREFs of CompareStringW @ 0x1800356A0
 * Callers:
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     StrIsIntlEqualW @ 0x180069C50 (StrIsIntlEqualW.c)
 *     StrCmpIW @ 0x180077C90 (StrCmpIW.c)
 *     StrCmpLogicalW @ 0x1800845F0 (StrCmpLogicalW.c)
 *     QsortStringcompareFunc @ 0x1800F4990 (QsortStringcompareFunc.c)
 *     VerpQueryValue16 @ 0x180122B70 (VerpQueryValue16.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x180145104 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 * Callees:
 *     MakeSortHashNode @ 0x180011694 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180011774 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x1800358D0 (DefaultSortVersion.c)
 *     IsGuidNull @ 0x180035A40 (IsGuidNull.c)
 *     GetInvariantSort @ 0x180036360 (GetInvariantSort.c)
 *     FindSortHashNode @ 0x1800363E0 (FindSortHashNode.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x18003BB90 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 *     IsDefaultVersion @ 0x18007C9C8 (IsDefaultVersion.c)
 *     IsUnspecifiedLcid @ 0x18008204C (IsUnspecifiedLcid.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     ResolveSortParadigm @ 0x1801434B4 (ResolveSortParadigm.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall CompareStringW(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZWCH lpString1,
        int cchCount1,
        PCNZWCH lpString2,
        int cchCount2)
{
  __int64 NamedLocaleHashNode; // rax
  unsigned __int16 *v11; // rsi
  __int64 v12; // rax
  _UNICODE_STRING *p_LocaleName; // rdi
  bool v14; // zf
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // ebp
  int v18; // ebx
  __int64 SortNode; // rax
  __int64 v21; // rcx
  __int128 v22; // xmm1
  __int64 v23; // xmm0_8
  int v24; // eax
  int v26; // r10d
  const wchar_t *v27; // r8
  __int16 *v28; // r9
  __int16 v29; // cx
  __int16 v30; // dx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rsi
  _UNICODE_STRING LocaleName; // [rsp+58h] [rbp-130h] BYREF
  __int128 v38; // [rsp+68h] [rbp-120h]
  char v39; // [rsp+80h] [rbp-108h] BYREF

  if ( Locale == 127 )
  {
    NamedLocaleHashNode = gpInvLocHashN;
    goto LABEL_3;
  }
  if ( Locale > 0xC00 )
  {
    if ( Locale == 4096 )
    {
      NamedLocaleHashNode = gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_4;
    }
    else if ( Locale != 5120 )
    {
      goto LABEL_19;
    }
    LocaleName.Buffer = (PWCH)&v39;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
    {
      NamedLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0);
      if ( NamedLocaleHashNode )
        goto LABEL_4;
    }
LABEL_19:
    NamedLocaleHashNode = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      NamedLocaleHashNode = gpSysLocHashN;
    }
    if ( Locale != *(_DWORD *)NamedLocaleHashNode )
      goto LABEL_38;
    goto LABEL_3;
  }
  if ( Locale == 3072 || !Locale || Locale == 1024 )
  {
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(Locale) + 16);
LABEL_3:
    if ( NamedLocaleHashNode )
      goto LABEL_4;
LABEL_38:
    NamedLocaleHashNode = GetLocHashNode(Locale, 0LL);
    if ( !NamedLocaleHashNode )
    {
      if ( !(unsigned int)IsUnspecifiedLcid(Locale) )
        goto LABEL_41;
      NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v21) + 16);
      if ( !NamedLocaleHashNode )
        goto LABEL_41;
    }
    goto LABEL_4;
  }
  if ( Locale != 2048 )
    goto LABEL_19;
  NamedLocaleHashNode = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    NamedLocaleHashNode = gpSysLocHashN;
    goto LABEL_3;
  }
LABEL_4:
  v11 = *(unsigned __int16 **)(NamedLocaleHashNode + 32);
  if ( v11 )
  {
    v12 = DefaultSortVersion(*(_QWORD *)&Locale, *(_QWORD *)&dwCmpFlags);
    p_LocaleName = (_UNICODE_STRING *)v12;
    LocaleName = 0LL;
    v14 = (*(_DWORD *)(v12 + 4) & 0xFFFFFF) == 0;
    v38 = 0LL;
    if ( v14 )
    {
      if ( *(_DWORD *)v12 < 0x20u )
      {
        v23 = *(_QWORD *)v12;
        v24 = *(_DWORD *)(v12 + 8);
        *(_QWORD *)&LocaleName.Length = v23;
        LODWORD(LocaleName.Buffer) = v24;
      }
      else
      {
        v22 = *(_OWORD *)(v12 + 16);
        LocaleName = *(_UNICODE_STRING *)v12;
        v38 = v22;
      }
      p_LocaleName = &LocaleName;
      ResolveSortParadigm(&LocaleName);
    }
    v17 = 0;
    if ( (unsigned int)IsGuidNull(p_LocaleName) )
    {
      if ( *v11 )
      {
        if ( *v11 == 33 )
        {
          v26 = 85;
          v27 = L"!x-sys-default-locale";
          v28 = (__int16 *)v11;
          while ( 1 )
          {
            v29 = *v28;
            if ( !*v28 )
              break;
            v30 = *v27;
            if ( !*v27 )
              goto LABEL_24;
            if ( (unsigned __int16)(v29 - 65) <= 0x19u )
              v29 |= 0x20u;
            if ( (unsigned __int16)(v30 - 65) <= 0x19u )
              v30 |= 0x20u;
            if ( v29 == 95 )
              v29 = 45;
            if ( v30 == 95 )
              v30 = 45;
            if ( v29 != v30 )
              goto LABEL_24;
            --v26;
            ++v28;
            ++v27;
            if ( v26 <= 0 )
            {
              if ( *v28 )
                goto LABEL_24;
              break;
            }
          }
          if ( !*v27 )
          {
            if ( (unsigned int)IsDefaultVersion(p_LocaleName) )
            {
              SortNode = g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort )
                return (*(__int64 (__fastcall **)(__int64, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, _QWORD))(SortNode + 240))(
                         SortNode,
                         dwCmpFlags ^ 0x8000000,
                         lpString1,
                         (unsigned int)cchCount1,
                         lpString2,
                         cchCount2,
                         0LL,
                         0LL);
              v33 = gpSysLocHashN;
              if ( !gpSysLocHashN )
              {
                SetupSystemLocaleHashNode(0LL);
                v33 = gpSysLocHashN;
              }
              v34 = DefaultSortVersion(v32, v31);
              SortNode = (__int64)GetSortNode(*(unsigned __int16 **)(v33 + 32), v34, 0LL);
              g_pSystemDefaultSort = SortNode;
              if ( SortNode )
                return (*(__int64 (__fastcall **)(__int64, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, _QWORD))(SortNode + 240))(
                         SortNode,
                         dwCmpFlags ^ 0x8000000,
                         lpString1,
                         (unsigned int)cchCount1,
                         lpString2,
                         cchCount2,
                         0LL,
                         0LL);
              SortNode = GetInvariantSort(v35);
              g_pSystemDefaultSort = SortNode;
              goto LABEL_11;
            }
            v36 = gpSysLocHashN;
            if ( !gpSysLocHashN )
            {
              SetupSystemLocaleHashNode(0LL);
              v36 = gpSysLocHashN;
            }
            v11 = *(unsigned __int16 **)(v36 + 32);
          }
        }
      }
      else if ( !p_LocaleName
             || (v18 = *(_DWORD *)(&p_LocaleName->MaximumLength + 1),
                 ((*(_DWORD *)(DefaultSortVersion(v16, v15) + 4) ^ v18) & 0xFFFFFF00) == 0) )
      {
        SortNode = GetInvariantSort(v16);
        goto LABEL_11;
      }
    }
    else
    {
      v11 = 0LL;
      if ( (unsigned int)(*(_DWORD *)(&p_LocaleName->MaximumLength + 1) - 393728) > 0xFEF9FDFF
        && !(unsigned int)IsMinwinVersion((__int64)p_LocaleName, v15) )
      {
        SetLastError_0(0x57u);
        goto LABEL_48;
      }
    }
LABEL_24:
    SortNode = FindSortHashNode(v11, p_LocaleName, 0LL);
    if ( SortNode )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, _QWORD))(SortNode + 240))(
               SortNode,
               dwCmpFlags ^ 0x8000000,
               lpString1,
               (unsigned int)cchCount1,
               lpString2,
               cchCount2,
               0LL,
               0LL);
    SortNode = MakeSortHashNode(v11, (__int64)p_LocaleName, 0LL);
LABEL_11:
    if ( SortNode )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, _QWORD))(SortNode + 240))(
               SortNode,
               dwCmpFlags ^ 0x8000000,
               lpString1,
               (unsigned int)cchCount1,
               lpString2,
               cchCount2,
               0LL,
               0LL);
LABEL_48:
    SetLastError_0(0x57u);
    return v17;
  }
LABEL_41:
  SetLastError_0(0x57u);
  return 0;
}
