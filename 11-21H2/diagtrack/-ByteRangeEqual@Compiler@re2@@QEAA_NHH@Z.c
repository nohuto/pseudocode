/*
 * XREFs of ?ByteRangeEqual@Compiler@re2@@QEAA_NHH@Z @ 0x18028D548
 * Callers:
 *     ?FindByteRange@Compiler@re2@@QEAA?AUFrag@2@HH@Z @ 0x18028DB7C (-FindByteRange@Compiler@re2@@QEAA-AUFrag@2@HH@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall re2::Compiler::ByteRangeEqual(re2::Compiler *this, int a2, int a3)
{
  __int64 v3; // r9
  char v4; // cl

  v3 = *((_QWORD *)this + 11);
  if ( *(_WORD *)(v3 + 8LL * a2 + 4) != *(_WORD *)(v3 + 8LL * a3 + 4) )
    return 0;
  v4 = 1;
  if ( ((*(_BYTE *)(v3 + 8LL * a2 + 6) ^ *(_BYTE *)(v3 + 8LL * a3 + 6)) & 1) != 0 )
    return 0;
  return v4;
}
