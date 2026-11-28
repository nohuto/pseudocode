/*
 * XREFs of StrCmpNW @ 0x180033210
 * Callers:
 *     StrStrW @ 0x18007A0E0 (StrStrW.c)
 *     StrStrNW @ 0x18012B310 (StrStrNW.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     IsIcuSortingDefaultEnabled @ 0x1800331B0 (IsIcuSortingDefaultEnabled.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x1800358D0 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

int __stdcall StrCmpNW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  __int64 v3; // rdi
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int16 *v10; // rsi
  __int64 SortNode; // rax
  int v13; // edx
  int v14; // r9d
  __int64 i; // rax
  __int64 j; // rax
  int v17; // [rsp+88h] [rbp+20h] BYREF

  v3 = nChar;
  v6 = 0;
  if ( (unsigned int)IsIcuSortingDefaultEnabled() )
  {
    v13 = -1;
    v14 = -1;
    if ( (int)v3 >= 0 )
    {
      v13 = 0;
      if ( (_DWORD)v3 )
      {
        for ( i = 0LL; i < v3; ++i )
        {
          if ( !psz1[i] )
            break;
          ++v13;
        }
      }
      v14 = 0;
      if ( (_DWORD)v3 )
      {
        for ( j = 0LL; j < v3; ++j )
        {
          if ( !psz2[j] )
            break;
          ++v14;
        }
      }
    }
    return CompareStringOrdinal(psz1, v13, psz2, v14, 0) - 2;
  }
  else
  {
    v17 = 1024;
    v7 = NlsValidateLocale(&v17, 0LL);
    if ( v7
      && (v10 = *(unsigned __int16 **)(v7 + 32)) != 0LL
      && (DefaultSortVersion(v9, v8), (SortNode = GetSortNode(v10)) != 0) )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, _QWORD, PCWSTR, _DWORD, _QWORD, _QWORD))(SortNode + 240))(
             SortNode,
             402653184LL,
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
