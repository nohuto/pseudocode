/*
 * XREFs of QueryRegSortVersionDll @ 0x18003EC10
 * Callers:
 *     CreateSortVersionDllTableEntry @ 0x180011C2C (CreateSortVersionDllTableEntry.c)
 *     SortFindString @ 0x180033910 (SortFindString.c)
 *     SortCompareString @ 0x180033D60 (SortCompareString.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     DefaultSortVersion @ 0x1800358D0 (DefaultSortVersion.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     NlsConvertIntegerToString @ 0x18003ED08 (NlsConvertIntegerToString.c)
 *     QueryRegValue @ 0x1800405DC (QueryRegValue.c)
 *     OpenSortingKey @ 0x180040BE4 (OpenSortingKey.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall QueryRegSortVersionDll(__int64 a1, char *a2, unsigned int a3)
{
  unsigned __int64 v3; // rbp
  __int64 v4; // rdi
  HANDLE v7; // rcx
  char *v8; // r8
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
        v8 = (char *)(*(_QWORD *)v3 + *(unsigned int *)(*(_QWORD *)v3 + 8LL));
        if ( *(_WORD *)v8 )
        {
          if ( !a2 || !(_DWORD)v4 || (int)StringCchCopyW(a2, v4, v8) >= 0 )
            return 1;
        }
      }
    }
  }
  return result;
}
