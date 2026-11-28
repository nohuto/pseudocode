/*
 * XREFs of StringFindChar @ 0x1802A5E10
 * Callers:
 *     CreateIndexedFileForWrite @ 0x1802A48A0 (CreateIndexedFileForWrite.c)
 *     PathCreateDirectoryRecursive @ 0x1802A6660 (PathCreateDirectoryRecursive.c)
 *     PathDecompose @ 0x1802A678C (PathDecompose.c)
 * Callees:
 *     StringLength @ 0x1802A5EC4 (StringLength.c)
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 */

__int64 __fastcall StringFindChar(__int64 a1, __int16 a2, unsigned int a3, unsigned int a4, _DWORD *a5, _DWORD *a6)
{
  _DWORD *v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // r11d
  _DWORD *v13; // rdx
  unsigned int v14; // ecx
  unsigned int v15; // r11d
  unsigned int v17; // [rsp+58h] [rbp+20h] BYREF

  v17 = a4;
  if ( !a1 || (v9 = a5) == 0LL )
  {
    v12 = -2147024809;
    goto LABEL_14;
  }
  v10 = StringLength(a1, &v17);
  if ( v10 < 0 )
  {
    v11 = (unsigned int)v10;
LABEL_15:
    LogErrorFxn(a1, v11);
    return v15;
  }
  if ( a3 > v17 )
  {
    v12 = -2147483637;
LABEL_14:
    v11 = v12;
    goto LABEL_15;
  }
  v13 = a6;
  v14 = a3 + 1;
  *v9 = 0;
  *v13 = 0;
  while ( v14 )
  {
    if ( *(_WORD *)(a1 + 2LL * (v14 - 1)) == a2 )
    {
      *v13 = 1;
      *v9 = v14 - 1;
      return 0;
    }
    --v14;
  }
  return 0;
}
