/*
 * XREFs of StrCmpIW @ 0x18003C360
 * Callers:
 *     <none>
 * Callees:
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     QueryRegDefaultSortingVersion @ 0x1800116B0 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180011A10 (QueryRegSortVersionDll.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     DefaultSortVersion @ 0x18003ADA0 (DefaultSortVersion.c)
 *     FindLocaleHashNode @ 0x18003C610 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall StrCmpIW(PCWSTR psz1, PCWSTR psz2)
{
  _DWORD *v4; // rax
  int v5; // ebx
  __int64 LocaleHashNode; // rdi
  __int16 *v7; // rdi
  PVOID SortNode; // rax
  int v10; // eax
  __int64 v11; // rcx
  signed __int32 v12[8]; // [rsp+0h] [rbp-98h] BYREF
  _QWORD v13[4]; // [rsp+50h] [rbp-48h] BYREF
  __int128 v14; // [rsp+70h] [rbp-28h]
  __int128 v15; // [rsp+80h] [rbp-18h]

  if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
  {
    v14 = 0LL;
    v15 = 0LL;
    if ( *(_QWORD *)(GetCurrentNlsCache(psz1) + 16) )
    {
      if ( (*((_DWORD *)DefaultSortVersion() + 1) & 0xFF000000) == 0x1000000 )
      {
        `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
        _InterlockedOr(v12, 0);
      }
      `IsIcuSortingDefaultEnabled'::`2'::checked = 1;
    }
    else
    {
      SetLastError_0(0x57u);
    }
  }
  if ( `IsIcuSortingDefaultEnabled'::`2'::usingICU )
  {
    if ( psz1 && psz2 )
    {
      v5 = CompareStringOrdinalNullTerminated((unsigned __int16 *)psz1, (unsigned __int16 *)psz2, 1);
    }
    else
    {
      SetLastError_0(0x57u);
      v5 = 0;
    }
  }
  else
  {
    v4 = CheckSpecialLocales(0x400u);
    v5 = 0;
    if ( !v4 )
    {
      LocaleHashNode = *((_QWORD *)P + 8);
      if ( LocaleHashNode )
      {
        do
        {
          if ( *(_DWORD *)LocaleHashNode == 1024 )
            break;
          LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
        }
        while ( LocaleHashNode );
        if ( LocaleHashNode )
          goto LABEL_7;
      }
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      LocaleHashNode = FindLocaleHashNode(1024LL);
      if ( !LocaleHashNode )
        LocaleHashNode = MakeLocHashNode(v11);
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( LocaleHashNode )
LABEL_7:
        v4 = *(_DWORD **)(LocaleHashNode + 104);
      else
        v4 = 0LL;
      if ( !v4 )
        goto LABEL_10;
    }
    v7 = (__int16 *)*((_QWORD *)v4 + 4);
    if ( !v7 )
      goto LABEL_10;
    if ( !g_definedDefaultSortVersion )
    {
      v13[0] = 32LL;
      memset(&v13[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v13) && QueryRegSortVersionDll((__int64)v13, 0LL, 0) )
        {
          v10 = HIDWORD(v13[0]);
        }
        else
        {
          v10 = 256;
          HIDWORD(v13[0]) = 256;
        }
        dword_1803AE2FC = v10 | 0xFF;
        dword_1803AE300 = v10 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    SortNode = GetSortNode(v7, (__int128 *)&g_defaultSortVersion, 0LL);
    if ( SortNode )
      v5 = (*((__int64 (__fastcall **)(PVOID, __int64, PCWSTR, __int64, PCWSTR, int, _QWORD, _QWORD))SortNode + 30))(
             SortNode,
             134217729LL,
             psz1,
             0xFFFFFFFFLL,
             psz2,
             -1,
             0LL,
             0LL);
    else
LABEL_10:
      SetLastError_0(0x57u);
  }
  return v5 - 2;
}
