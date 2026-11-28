/*
 * XREFs of StrStrIW @ 0x180034550
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180020D70 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x1800358D0 (DefaultSortVersion.c)
 *     GetNlsTebCache @ 0x18003667C (GetNlsTebCache.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     NlsCheckStaleCache @ 0x180039B10 (NlsCheckStaleCache.c)
 *     StrCmpNIW @ 0x18003A710 (StrCmpNIW.c)
 *     GetLocHashNode @ 0x18003BB90 (GetLocHashNode.c)
 *     UpdateNlsInfoCache @ 0x18005C980 (UpdateNlsInfoCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18007AA94 (NlsInitIsInteractiveUserProcess.c)
 *     GetNLSVersionEx @ 0x1800801A0 (GetNLSVersionEx.c)
 *     IsUnspecifiedLcid @ 0x18008204C (IsUnspecifiedLcid.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

PWSTR __stdcall StrStrIW(PCWSTR pszFirst, PCWSTR pszSrch)
{
  PCWSTR v3; // rdi
  int v4; // eax
  __int64 v5; // r8
  WCHAR v6; // si
  int v7; // ebp
  WCHAR v8; // ax
  HANDLE *NlsTebCache; // rdx
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  __int64 v12; // rcx
  __int64 LocHashNode; // rax
  unsigned __int16 *v14; // rbx
  __int64 SortNode; // rax
  int v16; // eax
  signed __int32 v18[8]; // [rsp+0h] [rbp-B8h] BYREF
  WCHAR String2[2]; // [rsp+50h] [rbp-68h] BYREF
  WCHAR String1[2]; // [rsp+54h] [rbp-64h] BYREF
  _nlsversioninfoex VersionInformation; // [rsp+58h] [rbp-60h] BYREF

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenW(pszSrch);
  v6 = *pszSrch;
  v7 = v4;
  while ( v3 )
  {
    v8 = *v3;
    if ( !*v3 )
      break;
    while ( 1 )
    {
      String1[0] = v8;
      String1[1] = 0;
      String2[0] = v6;
      String2[1] = 0;
      if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
      {
        VersionInformation.dwNLSVersionInfoSize = 32;
        if ( GetNLSVersionEx(0x8001u, 0LL, &VersionInformation) )
        {
          if ( (VersionInformation.dwNLSVersion & 0xFF000000) == 0x1000000 )
          {
            `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
            _InterlockedOr(v18, 0);
          }
          `IsIcuSortingDefaultEnabled'::`2'::checked = 1;
        }
      }
      if ( `IsIcuSortingDefaultEnabled'::`2'::usingICU )
      {
        v16 = CompareStringOrdinal(String1, -1, String2, -1, 1);
      }
      else
      {
        NlsTebCache = 0LL;
        IsImpersonating = NtCurrentTeb()->IsImpersonating;
        if ( (_DWORD)IsImpersonating )
        {
          v12 = (unsigned int)(IsImpersonating - 1);
          if ( (_DWORD)v12 )
          {
            if ( (_DWORD)v12 == 1 )
              NlsTebCache = (HANDLE *)GetNlsTebCache(0LL, 0LL, v5);
          }
          else
          {
            NlsTebCache = (HANDLE *)GetNlsTebCache(1LL, 0LL, v5);
            NtCurrentTeb()->IsImpersonating = 2;
          }
        }
        else
        {
          IsInteractiveUserProcess = gInteractiveLogonUserProcess;
          if ( gInteractiveLogonUserProcess == -1 )
            IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, 0LL, v5);
          if ( IsInteractiveUserProcess )
          {
            v12 = *(unsigned int *)(gpServerNlsUserInfo + 1656);
            if ( dword_180378410 != (_DWORD)v12 )
              word_180378416 = 1;
            if ( word_180378416 )
              UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
          }
          else
          {
            NlsCheckStaleCache(IsImpersonating, NlsTebCache, v5);
          }
          NlsTebCache = &gNlsProcessLocalCache;
        }
        if ( ((LocHashNode = (__int64)NlsTebCache[2]) != 0
           || (LocHashNode = GetLocHashNode(1024LL, 0LL)) != 0
           || (unsigned int)IsUnspecifiedLcid(1024LL) && (LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16)) != 0)
          && (v14 = *(unsigned __int16 **)(LocHashNode + 32)) != 0LL
          && (DefaultSortVersion(v12, NlsTebCache), (SortNode = GetSortNode(v14)) != 0) )
        {
          v16 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, WCHAR *, int, _QWORD, _QWORD))(SortNode + 240))(
                  SortNode,
                  134217729LL,
                  String1,
                  0xFFFFFFFFLL,
                  String2,
                  -1,
                  0LL,
                  0LL);
        }
        else
        {
          SetLastError_0(0x57u);
          v16 = 0;
        }
      }
      if ( v16 == 2 )
        break;
      v8 = v3[1];
      ++v3;
      if ( !v8 )
        return 0LL;
    }
    if ( !StrCmpNIW(v3, pszSrch, v7) )
      return (PWSTR)v3;
    ++v3;
  }
  return 0LL;
}
