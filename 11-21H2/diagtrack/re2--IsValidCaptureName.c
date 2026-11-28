/*
 * XREFs of re2::IsValidCaptureName @ 0x180290A10
 * Callers:
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x180291E34 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall re2::IsValidCaptureName(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  _QWORD *v2; // r8
  __int64 v3; // r9

  v1 = 0LL;
  v2 = a1;
  if ( !a1[1] )
    return 0;
  while ( v1 < v2[1] )
  {
    LOBYTE(a1) = *(_BYTE *)(v1 + *v2);
    if ( (unsigned __int8)((_BYTE)a1 - 48) > 0x2Fu
      || (v3 = 0x87FFFFFE03FFLL, !_bittest64(&v3, (unsigned int)((_DWORD)a1 - 48))) )
    {
      if ( (unsigned __int8)((_BYTE)a1 - 97) > 0x19u )
        return 0;
    }
    ++v1;
  }
  return 1;
}
