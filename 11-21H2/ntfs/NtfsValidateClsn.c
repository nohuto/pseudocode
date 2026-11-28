/*
 * XREFs of NtfsValidateClsn @ 0x1C0189AEC
 * Callers:
 *     NtfsValidateCorruptLogHeaderClsns @ 0x1C0189A64 (NtfsValidateCorruptLogHeaderClsns.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsValidateClsn(__int64 a1, int a2, unsigned int a3, int a4, __int64 a5)
{
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // r8
  __int64 v7; // rax
  unsigned __int64 v8; // rcx

  v5 = a2 * (((a3 + 1) >> 1) + 1);
  v6 = a5 - a2 * (a3 >> 1);
  if ( a4 )
  {
    v7 = 44LL;
    if ( a4 != 2 )
      v7 = 40LL;
  }
  else
  {
    v7 = 40LL;
  }
  v8 = a1 & 0xFFFFFFFFFFFFLL;
  return v8 >= v5 && v6 > v7 + v8;
}
