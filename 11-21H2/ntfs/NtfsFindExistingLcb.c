/*
 * XREFs of NtfsFindExistingLcb @ 0x1C00092E0
 * Callers:
 *     NtfsFindPrefix @ 0x1C00D3F60 (NtfsFindPrefix.c)
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00F6A60 (NtfsFindPrefixHashEntry.c)
 * Callees:
 *     memcmp @ 0x1C0038290 (memcmp.c)
 */

_QWORD *__fastcall NtfsFindExistingLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, char a6)
{
  _QWORD *v6; // rsi
  _QWORD *v10; // rbx
  _QWORD *v12; // rbx
  int v13; // eax
  __int64 v14; // rax

  v6 = (_QWORD *)(a3 + 48);
  v10 = 0LL;
  do
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    if ( (_QWORD *)*v6 == v6 )
    {
LABEL_3:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      return 0LL;
    }
    do
    {
      if ( v10 )
      {
        v12 = (_QWORD *)v10[7];
        if ( v12 == v6 )
          goto LABEL_3;
      }
      else
      {
        v12 = (_QWORD *)*v6;
      }
      v13 = *((_DWORD *)v12 - 13);
      v10 = v12 - 7;
    }
    while ( (v13 & 2) != 0 );
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    if ( !v10 )
      return 0LL;
    v14 = v10[3];
  }
  while ( !v14
       || a2 != *(_QWORD *)(v14 + 176)
       || (*((_DWORD *)v10 + 1) & 2) != 0
       || *(_WORD *)a4 != *((_WORD *)v10 + 36)
       || !a6 && a5 != *(_BYTE *)(v10[24] + 65LL)
       || memcmp(a4[1], (const void *)v10[10], *(unsigned __int16 *)a4) );
  return v10;
}
