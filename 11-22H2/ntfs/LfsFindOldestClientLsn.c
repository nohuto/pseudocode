/*
 * XREFs of LfsFindOldestClientLsn @ 0x1C00D2444
 * Callers:
 *     LfsSetBaseLsnPriv @ 0x1C00D23DC (LfsSetBaseLsnPriv.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C01C293C (LfsUpdateLfcbFromRestart.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsFindOldestClientLsn(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rax

  for ( result = *(unsigned __int16 *)(a1 + 12); (_WORD)result != 0xFFFF; result = *(unsigned __int16 *)(v4 + a2 + 18) )
  {
    v4 = 160LL * (unsigned __int16)result;
    v5 = *(_QWORD *)(v4 + a2);
    if ( v5 )
    {
      if ( v5 < *a3 )
        *a3 = v5;
    }
  }
  return result;
}
