/*
 * XREFs of StrCmpNIW @ 0x180051B50
 * Callers:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x18003C010 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     StrStrIW @ 0x18004AF60 (StrStrIW.c)
 *     StrRStrIW @ 0x180079BD0 (StrRStrIW.c)
 *     StrStrNIW @ 0x1800FCBC0 (StrStrNIW.c)
 * Callees:
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     IsIcuSortingDefaultEnabled @ 0x18004A320 (IsIcuSortingDefaultEnabled.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18004DA00 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

int __stdcall StrCmpNIW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  __int64 v3; // rdi
  int v6; // ebx
  LCID *v7; // rax
  __int64 v8; // rsi
  __int128 *v9; // rax
  PVOID SortNode; // rax
  int v12; // edx
  int v13; // r9d
  __int64 i; // rax
  __int64 j; // rax
  LCID v16; // [rsp+88h] [rbp+20h] BYREF

  v3 = nChar;
  v6 = 0;
  if ( (unsigned int)IsIcuSortingDefaultEnabled() )
  {
    v12 = -1;
    v13 = -1;
    if ( (int)v3 >= 0 )
    {
      v12 = 0;
      if ( (_DWORD)v3 )
      {
        for ( i = 0LL; i < v3; ++i )
        {
          if ( !psz1[i] )
            break;
          ++v12;
        }
      }
      v13 = 0;
      if ( (_DWORD)v3 )
      {
        for ( j = 0LL; j < v3; ++j )
        {
          if ( !psz2[j] )
            break;
          ++v13;
        }
      }
    }
    return CompareStringOrdinal(psz1, v12, psz2, v13, 1) - 2;
  }
  else
  {
    v16 = 1024;
    v7 = NlsValidateLocale(&v16, 0);
    if ( v7
      && (v8 = *((_QWORD *)v7 + 4)) != 0
      && (v9 = DefaultSortVersion(), (SortNode = GetSortNode(v8, v9, 0LL)) != 0LL) )
    {
      v6 = (*((__int64 (__fastcall **)(PVOID, __int64, PCWSTR, _QWORD, PCWSTR, _DWORD, _QWORD, _QWORD))SortNode + 30))(
             SortNode,
             402653185LL,
             psz1,
             (unsigned int)v3,
             psz2,
             v3,
             0LL,
             0LL);
    }
    else
    {
      SetLastError_0(0x57u);
    }
    return v6 - 2;
  }
}
