/*
 * XREFs of StrCmpW @ 0x180033BC0
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18005B800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z @ 0x180081160 (-CompareMarkWith@URL_STRING@@QEAAKPEBG@Z.c)
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x18012D504 (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x18012D8CC (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     UrlCompareA @ 0x18012E970 (UrlCompareA.c)
 *     UrlCompareW @ 0x18012EB00 (UrlCompareW.c)
 *     UrlFixupW @ 0x18012EF60 (UrlFixupW.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x1800358D0 (DefaultSortVersion.c)
 *     GetNlsTebCache @ 0x18003667C (GetNlsTebCache.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     NlsCheckStaleCache @ 0x180039B10 (NlsCheckStaleCache.c)
 *     GetCSRSSCache @ 0x180039F64 (GetCSRSSCache.c)
 *     GetLocHashNode @ 0x18003BB90 (GetLocHashNode.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18007AA94 (NlsInitIsInteractiveUserProcess.c)
 *     GetNLSVersionEx @ 0x1800801A0 (GetNLSVersionEx.c)
 *     IsUnspecifiedLcid @ 0x18008204C (IsUnspecifiedLcid.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

int __stdcall StrCmpW(PCWSTR psz1, PCWSTR psz2)
{
  int v4; // ebx
  struct _TEB *v5; // rcx
  HANDLE *NlsTebCache; // r8
  __int64 IsImpersonating; // rdx
  __int64 v8; // rdx
  __int64 LocHashNode; // rax
  unsigned __int16 *v10; // rdi
  __int64 SortNode; // rax
  int IsInteractiveUserProcess; // eax
  signed __int32 v14[8]; // [rsp+0h] [rbp-88h] BYREF
  _nlsversioninfoex VersionInformation; // [rsp+50h] [rbp-38h] BYREF

  if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
  {
    VersionInformation.dwNLSVersionInfoSize = 32;
    if ( GetNLSVersionEx(0x8001u, 0LL, &VersionInformation) )
    {
      if ( (VersionInformation.dwNLSVersion & 0xFF000000) == 0x1000000 )
      {
        `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
        _InterlockedOr(v14, 0);
      }
      `IsIcuSortingDefaultEnabled'::`2'::checked = 1;
    }
  }
  v4 = 0;
  if ( `IsIcuSortingDefaultEnabled'::`2'::usingICU )
    return CompareStringOrdinal(psz1, -1, psz2, -1, 0) - 2;
  v5 = NtCurrentTeb();
  NlsTebCache = 0LL;
  IsImpersonating = v5->IsImpersonating;
  if ( (_DWORD)IsImpersonating )
  {
    v8 = (unsigned int)(IsImpersonating - 1);
    if ( (_DWORD)v8 )
    {
      if ( (_DWORD)v8 == 1 )
        NlsTebCache = (HANDLE *)GetNlsTebCache(0LL, v8, 0LL);
    }
    else
    {
      NlsTebCache = (HANDLE *)GetNlsTebCache(1LL, v8, 0LL);
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(v5, IsImpersonating, 0LL);
    if ( IsInteractiveUserProcess )
    {
      NlsTebCache = (HANDLE *)GetCSRSSCache(v5, IsImpersonating, NlsTebCache);
    }
    else
    {
      NlsCheckStaleCache(v5, IsImpersonating, NlsTebCache);
      NlsTebCache = &gNlsProcessLocalCache;
    }
  }
  LocHashNode = (__int64)NlsTebCache[2];
  if ( (LocHashNode
     || (LocHashNode = GetLocHashNode(1024LL, 0LL)) != 0
     || (unsigned int)IsUnspecifiedLcid(1024LL) && (LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16)) != 0)
    && (v10 = *(unsigned __int16 **)(LocHashNode + 32)) != 0LL
    && (DefaultSortVersion(v5, v8), (SortNode = GetSortNode(v10)) != 0) )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, __int64, PCWSTR, int, _QWORD, _QWORD))(SortNode + 240))(
           SortNode,
           0x8000000LL,
           psz1,
           0xFFFFFFFFLL,
           psz2,
           -1,
           0LL,
           0LL);
  }
  else
  {
    SetLastError_0(0x57u);
  }
  return v4 - 2;
}
