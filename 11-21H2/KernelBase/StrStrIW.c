/*
 * XREFs of StrStrIW @ 0x18004AF60
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x18003BA50 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x1800336BC (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180035FF4 (QueryRegSortVersionDll.c)
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
 *     lstrlenW @ 0x180040B00 (lstrlenW.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     StrCmpNIW @ 0x180051B50 (StrCmpNIW.c)
 *     GetLocHashNode @ 0x1800541C0 (GetLocHashNode.c)
 *     GetNLSVersionEx @ 0x18007C4B0 (GetNLSVersionEx.c)
 *     IsTransientLcid @ 0x18007FBA4 (IsTransientLcid.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

PWSTR __stdcall StrStrIW(PCWSTR pszFirst, PCWSTR pszSrch)
{
  PCWSTR v3; // rdi
  int v4; // eax
  WCHAR v5; // si
  int v6; // r15d
  WCHAR v7; // ax
  __int64 LocHashNode; // rax
  const wchar_t *v9; // rbx
  __int64 SortNode; // rax
  int v11; // eax
  int v13; // eax
  signed __int32 v14[6]; // [rsp+8h] [rbp-69h] BYREF
  WCHAR String2[2]; // [rsp+58h] [rbp-19h] BYREF
  WCHAR String1[2]; // [rsp+5Ch] [rbp-15h] BYREF
  _QWORD v17[4]; // [rsp+60h] [rbp-11h] BYREF
  _nlsversioninfoex VersionInformation; // [rsp+80h] [rbp+Fh] BYREF

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenW(pszSrch);
  v5 = *pszSrch;
  v6 = v4;
  while ( v3 )
  {
    v7 = *v3;
    if ( !*v3 )
      break;
    while ( 1 )
    {
      String1[0] = v7;
      String1[1] = 0;
      String2[0] = v5;
      String2[1] = 0;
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
      if ( `IsIcuSortingDefaultEnabled'::`2'::usingICU )
      {
        v11 = CompareStringOrdinal(String1, -1, String2, -1, 1);
      }
      else
      {
        LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
        if ( !LocHashNode )
        {
          LocHashNode = GetLocHashNode(1024LL, 0LL);
          if ( !LocHashNode )
          {
            if ( !(unsigned int)IsTransientLcid(1024LL) )
              goto LABEL_28;
            LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
            if ( !LocHashNode )
              goto LABEL_28;
          }
        }
        v9 = *(const wchar_t **)(LocHashNode + 32);
        if ( !v9 )
          goto LABEL_28;
        if ( !g_definedDefaultSortVersion )
        {
          v17[0] = 32LL;
          memset(&v17[1], 0, 24);
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v17)
              && QueryRegSortVersionDll((__int64)v17, 0LL, 0) )
            {
              v13 = HIDWORD(v17[0]);
            }
            else
            {
              v13 = 256;
              HIDWORD(v17[0]) = 256;
            }
            DWORD1(g_defaultSortVersion) = v13 | 0xFF;
            DWORD2(g_defaultSortVersion) = v13 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        }
        SortNode = GetSortNode(v9);
        if ( SortNode )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, WCHAR *, int, _QWORD, _QWORD))(SortNode + 240))(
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
LABEL_28:
          SetLastError_0(0x57u);
          v11 = 0;
        }
      }
      if ( v11 == 2 )
        break;
      v7 = v3[1];
      ++v3;
      if ( !v7 )
        return 0LL;
    }
    if ( !StrCmpNIW(v3, pszSrch, v6) )
      return (PWSTR)v3;
    ++v3;
  }
  return 0LL;
}
