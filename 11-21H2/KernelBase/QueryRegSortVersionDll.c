/*
 * XREFs of QueryRegSortVersionDll @ 0x180035FF4
 * Callers:
 *     StrCmpW @ 0x18004AC50 (StrCmpW.c)
 *     StrStrIW @ 0x18004AF60 (StrStrIW.c)
 *     SortFindString @ 0x18004B440 (SortFindString.c)
 *     CompareStringA @ 0x18004B810 (CompareStringA.c)
 *     SortCompareString @ 0x18004C530 (SortCompareString.c)
 *     LCMapStringEx @ 0x18004CF00 (LCMapStringEx.c)
 *     DefaultSortVersion @ 0x18004DA00 (DefaultSortVersion.c)
 *     IsDefaultVersion @ 0x18004DA80 (IsDefaultVersion.c)
 *     CreateSortVersionDllTableEntry @ 0x18008E904 (CreateSortVersionDllTableEntry.c)
 * Callees:
 *     OpenSortingKey @ 0x180035E64 (OpenSortingKey.c)
 *     NlsConvertIntegerToString @ 0x1800363A4 (NlsConvertIntegerToString.c)
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     QueryRegValue @ 0x180039860 (QueryRegValue.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

_BOOL8 __fastcall QueryRegSortVersionDll(__int64 a1, wchar_t *a2, unsigned int a3)
{
  unsigned __int64 v3; // rbp
  size_t v4; // rdi
  HANDLE v7; // rcx
  const wchar_t *v8; // r8
  _BOOL8 result; // rax
  _QWORD v10[2]; // [rsp+50h] [rbp+0h] BYREF

  v3 = (unsigned __int64)v10 & 0xFFFFFFFFFFFFFFE0uLL;
  v4 = a3;
  result = 0;
  if ( (unsigned int)OpenSortingKey() )
  {
    if ( !(unsigned int)NlsConvertIntegerToString(*(unsigned int *)(a1 + 4), 16LL, 8LL, v3 + 16, 260) )
    {
      v7 = hSortingKey;
      *(_QWORD *)v3 = v3 + 544;
      *(_DWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = 7864440;
      if ( !(unsigned int)QueryRegValue(v7, 1, 0LL) )
      {
        v8 = (const wchar_t *)(*(_QWORD *)v3 + *(unsigned int *)(*(_QWORD *)v3 + 8LL));
        if ( *v8 )
        {
          if ( !a2 || !(_DWORD)v4 || StringCchCopyW(a2, v4, v8) >= 0 )
            return 1;
        }
      }
    }
  }
  return result;
}
