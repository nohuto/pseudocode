/*
 * XREFs of GetDataIndexFromFolderType @ 0x180316700
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall GetDataIndexFromFolderType(const GUID **a1, int a2, const GUID *a3)
{
  int v3; // r10d
  int v4; // ebx
  unsigned int v7; // r11d
  int v8; // ebp
  int *v9; // r9
  int v10; // eax
  int *v11; // r9

  v3 = -1;
  v4 = 0;
  v7 = -2147024809;
  if ( a2 > 0 )
  {
    do
    {
      v8 = v3;
      if ( IsEqualGUID(*a1, a3) )
      {
        *v9 = v4;
        return 0;
      }
      v10 = IsEqualGUID(*a1, &FOLDERTYPEID_Generic);
      v3 = v4;
      if ( !v10 )
        v3 = v8;
      ++v4;
      a1 += 2;
    }
    while ( v4 < a2 );
    if ( v3 != -1 )
    {
      *v11 = v3;
      return 1;
    }
  }
  return v7;
}
