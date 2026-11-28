/*
 * XREFs of NtfsFindExistingLcb @ 0x1C000E8A0
 * Callers:
 *     NtfsFindPrefixHashEntry @ 0x1C00DB780 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindPrefix @ 0x1C00F07F0 (NtfsFindPrefix.c)
 *     NtfsCreateLcb @ 0x1C0103890 (NtfsCreateLcb.c)
 * Callees:
 *     memcmp @ 0x1C00378D0 (memcmp.c)
 */

_QWORD *__fastcall NtfsFindExistingLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, char a6)
{
  _QWORD *v6; // r14
  _QWORD *v10; // rbx
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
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
    v12 = (_QWORD *)*v6;
    do
    {
      v13 = v12;
      if ( v10 )
      {
        v13 = (_QWORD *)v10[7];
        if ( v13 == v6 )
          goto LABEL_3;
        v12 = (_QWORD *)*v6;
      }
      v10 = v13 - 7;
    }
    while ( (*((_DWORD *)v13 - 13) & 2) != 0 );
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
