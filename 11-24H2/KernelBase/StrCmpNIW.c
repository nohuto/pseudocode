/*
 * XREFs of StrCmpNIW @ 0x180039E30
 * Callers:
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180033390 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     StrRStrIW @ 0x1800BC590 (StrRStrIW.c)
 *     StrStrNIW @ 0x180108050 (StrStrNIW.c)
 * Callees:
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180027960 (CompareStringOrdinalCounted.c)
 *     DefaultSortVersion @ 0x18003ADA0 (DefaultSortVersion.c)
 *     VersionValue @ 0x18003AE60 (VersionValue.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall StrCmpNIW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  __int64 v4; // rsi
  __int16 *v6; // rdi
  int v7; // ebx
  DWORD v9; // eax
  PVOID SortNode; // rax
  int v11; // edx
  int v12; // r9d
  __int64 i; // rax
  __int64 j; // rax
  signed __int32 v15[8]; // [rsp+0h] [rbp-88h] BYREF
  __int128 v16; // [rsp+50h] [rbp-38h]
  __int128 v17; // [rsp+60h] [rbp-28h]
  __int128 *v18; // [rsp+A8h] [rbp+20h] BYREF

  v4 = nChar;
  if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
  {
    v16 = 0LL;
    v17 = 0LL;
    if ( *(_QWORD *)(GetCurrentNlsCache(psz1) + 16) )
    {
      if ( (*(_DWORD *)(DefaultSortVersion() + 4) & 0xFF000000) == 0x1000000 )
      {
        `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
        _InterlockedOr(v15, 0);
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
    v7 = 0;
    v11 = -1;
    v12 = -1;
    if ( (int)v4 >= 0 )
    {
      v11 = 0;
      if ( (_DWORD)v4 )
      {
        for ( i = 0LL; i < v4; ++i )
        {
          if ( !psz1[i] )
            break;
          ++v11;
        }
      }
      v12 = 0;
      if ( (_DWORD)v4 )
      {
        for ( j = 0LL; j < v4; ++j )
        {
          if ( !psz2[j] )
            break;
          ++v12;
        }
      }
    }
    if ( psz1 && psz2 )
    {
      if ( v11 >= 0 || v12 >= 0 )
      {
        v7 = CompareStringOrdinalCounted((unsigned __int16 *)psz1, v11, (unsigned __int16 *)psz2, v12, 1);
        return v7 - 2;
      }
      if ( v12 == -1 && v11 == -1 )
      {
        v7 = CompareStringOrdinalNullTerminated((unsigned __int16 *)psz1, (unsigned __int16 *)psz2, 1);
        return v7 - 2;
      }
    }
    goto LABEL_9;
  }
  v6 = (__int16 *)InternalLcidToName(0x400u, 0);
  if ( v6 )
  {
    v7 = 0;
    v18 = 0LL;
    v9 = VersionValue(&v18);
    if ( v9 )
    {
      SetLastError_0(v9);
      return v7 - 2;
    }
    SortNode = GetSortNode(v6, v18, 0LL);
    if ( SortNode )
    {
      v7 = (*((__int64 (__fastcall **)(PVOID, __int64, PCWSTR, _QWORD, PCWSTR, _DWORD, _QWORD, _QWORD))SortNode + 30))(
             SortNode,
             402653185LL,
             psz1,
             (unsigned int)v4,
             psz2,
             v4,
             0LL,
             0LL);
      return v7 - 2;
    }
LABEL_9:
    SetLastError_0(0x57u);
    return v7 - 2;
  }
  SetLastError_0(0x57u);
  v7 = 0;
  return v7 - 2;
}
