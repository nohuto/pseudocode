/*
 * XREFs of GetResourceDirectory @ 0x18008DF94
 * Callers:
 *     EnumResourceNamesInternal @ 0x18008D04C (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x1800B18EC (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x180142514 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetResourceDirectory(void *a1, __int64 a2, char a3, ULONG *a4, _QWORD *a5)
{
  _QWORD *v7; // rbx
  PVOID v8; // rax
  __int64 result; // rax
  char v10; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1 )
    return 3221225485LL;
  v7 = a5;
  if ( !a5 )
    return 3221225485LL;
  if ( (a3 & 8) == 0 )
  {
    v8 = RtlImageDirectoryEntryToData(a1, 1u, 2u, a4);
    *v7 = v8;
    return v8 == 0LL ? 0xC0000089 : 0;
  }
  if ( !a2 )
    return 3221225485LL;
  result = LdrpResGetResourceDirectory(a1, a2, 4096LL, a5, &v10);
  if ( (_DWORD)result == -1073741686 )
    return LdrpResGetResourceDirectory(a1, a2, 0LL, v7, &v10);
  return result;
}
