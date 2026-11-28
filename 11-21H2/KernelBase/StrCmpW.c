/*
 * XREFs of StrCmpW @ 0x18004AC50
 * Callers:
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x180004148 (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18006CA64 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z @ 0x18007E740 (-CompareMarkWith@URL_STRING@@QEAAKPEBG@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800FEF14 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     UrlCompareA @ 0x1800FFC20 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800FFDB0 (UrlCompareW.c)
 *     UrlFixupW @ 0x180100210 (UrlFixupW.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x1800336BC (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180035FF4 (QueryRegSortVersionDll.c)
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x1800541C0 (GetLocHashNode.c)
 *     GetNLSVersionEx @ 0x18007C4B0 (GetNLSVersionEx.c)
 *     IsTransientLcid @ 0x18007FBA4 (IsTransientLcid.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

int __stdcall StrCmpW(PCWSTR psz1, PCWSTR psz2)
{
  __int64 LocHashNode; // rax
  const wchar_t *v5; // rdi
  int v6; // ebx
  __int64 SortNode; // rax
  int v9; // eax
  signed __int32 v10[8]; // [rsp+0h] [rbp-A8h] BYREF
  _QWORD v11[4]; // [rsp+50h] [rbp-58h] BYREF
  _nlsversioninfoex VersionInformation; // [rsp+70h] [rbp-38h] BYREF

  if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
  {
    VersionInformation.dwNLSVersionInfoSize = 32;
    if ( GetNLSVersionEx(0x8001u, 0LL, &VersionInformation) )
    {
      if ( (VersionInformation.dwNLSVersion & 0xFF000000) == 0x1000000 )
      {
        `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
        _InterlockedOr(v10, 0);
      }
      `IsIcuSortingDefaultEnabled'::`2'::checked = 1;
    }
  }
  if ( `IsIcuSortingDefaultEnabled'::`2'::usingICU )
    return CompareStringOrdinal(psz1, -1, psz2, -1, 0) - 2;
  LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  if ( (LocHashNode
     || (LocHashNode = GetLocHashNode(1024LL, 0LL)) != 0
     || (unsigned int)IsTransientLcid(1024LL) && (LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16)) != 0)
    && (v5 = *(const wchar_t **)(LocHashNode + 32)) != 0LL )
  {
    v6 = 0;
    if ( !g_definedDefaultSortVersion )
    {
      v11[0] = 32LL;
      memset(&v11[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v11) && QueryRegSortVersionDll((__int64)v11, 0LL, 0) )
        {
          v9 = HIDWORD(v11[0]);
        }
        else
        {
          v9 = 256;
          HIDWORD(v11[0]) = 256;
        }
        DWORD1(g_defaultSortVersion) = v9 | 0xFF;
        DWORD2(g_defaultSortVersion) = v9 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    SortNode = GetSortNode(v5);
    if ( SortNode )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, __int64, PCWSTR, int, _QWORD, _QWORD))(SortNode + 240))(
             SortNode,
             0x8000000LL,
             psz1,
             0xFFFFFFFFLL,
             psz2,
             -1,
             0LL,
             0LL);
    else
      SetLastError_0(0x57u);
  }
  else
  {
    SetLastError_0(0x57u);
    v6 = 0;
  }
  return v6 - 2;
}
