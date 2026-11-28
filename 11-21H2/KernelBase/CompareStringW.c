/*
 * XREFs of CompareStringW @ 0x18004CB70
 * Callers:
 *     lstrcmpW @ 0x18004A8C0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x18004B1B0 (lstrcmpiW.c)
 *     StrIsIntlEqualW @ 0x18006BD60 (StrIsIntlEqualW.c)
 *     VerpQueryValue16 @ 0x1800F541C (VerpQueryValue16.c)
 *     QsortStringcompareFunc @ 0x180107BE0 (QsortStringcompareFunc.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1801123AC (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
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
  const wchar_t *v11; // rsi
  __int64 v12; // rax
  _UNICODE_STRING *v13; // rbx
  bool v14; // zf
  _UNICODE_STRING *v15; // rax
  _UNICODE_STRING v16; // xmm0
  PWCH Buffer; // rax
  int v18; // edi
  __int64 v19; // rdx
  __int64 v20; // rcx
  PVOID SortNode; // rax
  __int64 v23; // rcx
  __int128 v24; // xmm1
  __int64 v25; // xmm0_8
  int v26; // eax
  int v27; // r10d
  const wchar_t *v28; // r8
  __int16 *v29; // r9
  __int16 v30; // cx
  __int16 v31; // dx
  __int64 v32; // rcx
  __int64 v33; // rbx
  __int128 *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rsi
  _UNICODE_STRING LocaleName; // [rsp+58h] [rbp-130h] BYREF
  __int128 v39; // [rsp+68h] [rbp-120h] BYREF
  __int128 v40; // [rsp+78h] [rbp-110h]
  char v41; // [rsp+90h] [rbp-F8h] BYREF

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
      goto LABEL_22;
    }
    LocaleName.Buffer = (PWCH)&v41;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
    {
      NamedLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer);
      if ( NamedLocaleHashNode )
        goto LABEL_4;
    }
LABEL_22:
    NamedLocaleHashNode = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      NamedLocaleHashNode = gpSysLocHashN;
    }
    if ( Locale != *(_DWORD *)NamedLocaleHashNode )
      goto LABEL_39;
    goto LABEL_3;
  }
  if ( Locale == 3072 || !Locale || Locale == 1024 )
  {
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(Locale) + 16);
LABEL_3:
    if ( NamedLocaleHashNode )
      goto LABEL_4;
LABEL_39:
    NamedLocaleHashNode = GetLocHashNode(Locale, 0LL);
    if ( !NamedLocaleHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(Locale) )
        goto LABEL_42;
      NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v23) + 16);
      if ( !NamedLocaleHashNode )
        goto LABEL_42;
    }
    goto LABEL_4;
  }
  if ( Locale != 2048 )
    goto LABEL_22;
  NamedLocaleHashNode = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    NamedLocaleHashNode = gpSysLocHashN;
    goto LABEL_3;
  }
LABEL_4:
  v11 = *(const wchar_t **)(NamedLocaleHashNode + 32);
  if ( v11 )
  {
    v12 = DefaultSortVersion(*(_QWORD *)&Locale);
    v13 = (_UNICODE_STRING *)v12;
    v39 = 0LL;
    v14 = (*(_DWORD *)(v12 + 4) & 0xFFFFFF) == 0;
    v40 = 0LL;
    if ( v14 )
    {
      if ( *(_DWORD *)v12 < 0x20u )
      {
        v25 = *(_QWORD *)v12;
        v26 = *(_DWORD *)(v12 + 8);
        *(_QWORD *)&v39 = v25;
        DWORD2(v39) = v26;
      }
      else
      {
        v24 = *(_OWORD *)(v12 + 16);
        v39 = *(_OWORD *)v12;
        v40 = v24;
      }
      v13 = (_UNICODE_STRING *)&v39;
      ResolveSortParadigm(&v39);
    }
    if ( *(_DWORD *)&v13->Length < 0x20u )
      v15 = (_UNICODE_STRING *)&NLS_GUID_NULL;
    else
      v15 = v13 + 1;
    v16 = *v15;
    Buffer = (PWCH)(*(_QWORD *)&v15->Length - NLS_GUID_NULL);
    LocaleName = v16;
    if ( !Buffer )
      Buffer = LocaleName.Buffer;
    v18 = 0;
    if ( Buffer )
    {
      v11 = 0LL;
      if ( (unsigned int)(*(_DWORD *)(&v13->MaximumLength + 1) - 393728) > 0xFEF9FDFF
        && !(unsigned int)IsMinwinVersion(v13) )
      {
        SetLastError_0(0x57u);
        goto LABEL_75;
      }
    }
    else if ( *v11 )
    {
      if ( *v11 == 33 )
      {
        v27 = 85;
        v28 = L"!x-sys-default-locale";
        v29 = (__int16 *)v11;
        while ( 1 )
        {
          v30 = *v29;
          if ( !*v29 )
            break;
          v31 = *v28;
          if ( !*v28 )
            goto LABEL_27;
          if ( (unsigned __int16)(v30 - 65) <= 0x19u )
            v30 |= 0x20u;
          if ( (unsigned __int16)(v31 - 65) <= 0x19u )
            v31 |= 0x20u;
          if ( v30 == 95 )
            v30 = 45;
          if ( v31 == 95 )
            v31 = 45;
          if ( v30 != v31 )
            goto LABEL_27;
          --v27;
          ++v29;
          ++v28;
          if ( v27 <= 0 )
          {
            if ( *v29 )
              goto LABEL_27;
            break;
          }
        }
        if ( !*v28 )
        {
          if ( (unsigned int)IsDefaultVersion(v13) )
          {
            SortNode = (PVOID)g_pSystemDefaultSort;
            if ( g_pSystemDefaultSort )
              return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, _QWORD))SortNode
                      + 30))(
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
            v34 = (__int128 *)DefaultSortVersion(v32);
            SortNode = GetSortNode(*(_QWORD *)(v33 + 32), v34, 0LL);
            g_pSystemDefaultSort = (__int64)SortNode;
            if ( SortNode )
              return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, _QWORD))SortNode
                      + 30))(
                       SortNode,
                       dwCmpFlags ^ 0x8000000,
                       lpString1,
                       (unsigned int)cchCount1,
                       lpString2,
                       cchCount2,
                       0LL,
                       0LL);
            SortNode = (PVOID)GetInvariantSort(v36, v35);
            g_pSystemDefaultSort = (__int64)SortNode;
            goto LABEL_14;
          }
          v37 = gpSysLocHashN;
          if ( !gpSysLocHashN )
          {
            SetupSystemLocaleHashNode(0LL);
            v37 = gpSysLocHashN;
          }
          v11 = *(const wchar_t **)(v37 + 32);
        }
      }
    }
    else if ( (unsigned int)IsDefaultVersion(v13) )
    {
      SortNode = (PVOID)GetInvariantSort(v20, v19);
      goto LABEL_14;
    }
LABEL_27:
    SortNode = (PVOID)FindSortHashNode(v11, v13, 0LL);
    if ( SortNode )
      return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, _QWORD))SortNode + 30))(
               SortNode,
               dwCmpFlags ^ 0x8000000,
               lpString1,
               (unsigned int)cchCount1,
               lpString2,
               cchCount2,
               0LL,
               0LL);
    SortNode = (PVOID)MakeSortHashNode(v11);
LABEL_14:
    if ( SortNode )
      return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, _QWORD))SortNode + 30))(
               SortNode,
               dwCmpFlags ^ 0x8000000,
               lpString1,
               (unsigned int)cchCount1,
               lpString2,
               cchCount2,
               0LL,
               0LL);
LABEL_75:
    SetLastError_0(0x57u);
    return v18;
  }
LABEL_42:
  SetLastError_0(0x57u);
  return 0;
}
