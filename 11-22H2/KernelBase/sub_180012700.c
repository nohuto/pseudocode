/*
 * XREFs of sub_180012700 @ 0x180012700
 * Callers:
 *     sub_18001007C @ 0x18001007C (sub_18001007C.c)
 *     sub_1800AE7EC @ 0x1800AE7EC (sub_1800AE7EC.c)
 *     sub_180175C24 @ 0x180175C24 (sub_180175C24.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180012700(void *a1, __int64 a2, char a3, ULONG *a4, _QWORD *a5)
{
  _QWORD *v7; // rbx
  __int64 result; // rax
  PVOID v9; // rax
  char v10; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1 )
    return 3221225485LL;
  v7 = a5;
  if ( !a5 )
    return 3221225485LL;
  if ( (a3 & 8) == 0 )
  {
    v9 = RtlImageDirectoryEntryToData(a1, 1u, 2u, a4);
    *v7 = v9;
    return v9 == 0LL ? 0xC0000089 : 0;
  }
  if ( !a2 )
    return 3221225485LL;
  result = LdrpResGetResourceDirectory(a1, a2, 4096LL, a5, &v10);
  if ( (_DWORD)result == -1073741686 )
    return LdrpResGetResourceDirectory(a1, a2, 0LL, v7, &v10);
  return result;
}
