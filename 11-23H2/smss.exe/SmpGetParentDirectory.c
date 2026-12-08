/*
 * XREFs of SmpGetParentDirectory
 * Callers:
 *     SmpShuffleMove
 * Callees:
 *     <none>
 */

__int64 __fastcall SmpGetParentDirectory(UNICODE_STRING *a1, UNICODE_STRING *a2)
{
  unsigned int v2; // r9d
  unsigned __int16 v3; // r8
  USHORT v5; // r8

  v2 = 0;
  v3 = a1->Length >> 1;
  if ( v3 )
  {
    while ( a1->Buffer[v3] != 92 )
    {
      if ( !--v3 )
      {
        return (unsigned int)-1073741811;
      }
    }
    v5 = 2 * v3;
    a2->Length = v5;
    a2->MaximumLength = v5;
    a2->Buffer = a1->Buffer;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
