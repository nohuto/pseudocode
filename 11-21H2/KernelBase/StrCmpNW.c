/*
 * XREFs of StrCmpNW @ 0x18004A380
 * Callers:
 *     StrStrW @ 0x18003D230 (StrStrW.c)
 *     StrStrNW @ 0x1800FCC70 (StrStrNW.c)
 * Callees:
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     IsIcuSortingDefaultEnabled @ 0x18004A320 (IsIcuSortingDefaultEnabled.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18004DA00 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

int __stdcall StrCmpNW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  __int64 v3; // rdi
  int v6; // ebx
  __int64 v7; // rax
  const wchar_t *v8; // rsi
  __int64 SortNode; // rax
  int v11; // edx
  int v12; // r9d
  __int64 i; // rax
  __int64 j; // rax
  int v15; // [rsp+88h] [rbp+20h] BYREF

  v3 = nChar;
  v6 = 0;
  if ( (unsigned int)IsIcuSortingDefaultEnabled() )
  {
    v11 = -1;
    v12 = -1;
    if ( (int)v3 >= 0 )
    {
      v11 = 0;
      if ( (_DWORD)v3 )
      {
        for ( i = 0LL; i < v3; ++i )
        {
          if ( !psz1[i] )
            break;
          ++v11;
        }
      }
      v12 = 0;
      if ( (_DWORD)v3 )
      {
        for ( j = 0LL; j < v3; ++j )
        {
          if ( !psz2[j] )
            break;
          ++v12;
        }
      }
    }
    return CompareStringOrdinal(psz1, v11, psz2, v12, 0) - 2;
  }
  else
  {
    v15 = 1024;
    v7 = NlsValidateLocale(&v15, 0LL);
    if ( v7 && (v8 = *(const wchar_t **)(v7 + 32)) != 0LL && (DefaultSortVersion(), (SortNode = GetSortNode(v8)) != 0) )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, _QWORD, PCWSTR, _DWORD, _QWORD, _QWORD))(SortNode + 240))(
             SortNode,
             402653184LL,
             psz1,
             (unsigned int)v3,
             psz2,
             v3,
             0LL,
             0LL);
    else
      SetLastError_0(0x57u);
    return v6 - 2;
  }
}
