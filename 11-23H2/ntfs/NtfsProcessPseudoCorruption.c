/*
 * XREFs of NtfsProcessPseudoCorruption @ 0x1C021603C
 * Callers:
 *     NtfsForceFullChkdsk @ 0x1C0214878 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C0214914 (NtfsForceProactiveScan.c)
 *     NtfsSpotFixCorruption @ 0x1C021662C (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1C0217B38 (NtfsVerifyCorruption.c)
 * Callees:
 *     NtfsDecideCorruption @ 0x1C0213A84 (NtfsDecideCorruption.c)
 *     NtfsTriggerFullChkdsk @ 0x1C0217174 (NtfsTriggerFullChkdsk.c)
 *     NtfsTriggerProactiveScan @ 0x1C02173A4 (NtfsTriggerProactiveScan.c)
 */

__int64 __fastcall NtfsProcessPseudoCorruption(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, char *a5)
{
  unsigned int v7; // ebx
  char v8; // cl
  int v9; // ebp
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // eax

  v7 = 0;
  v8 = 0;
  v9 = a4;
  v11 = *(unsigned __int16 *)(*a3 + 24);
  if ( v11 <= 2 )
  {
    if ( v11 == 1 )
    {
      v12 = a1;
    }
    else
    {
      if ( v11 != 2 )
      {
LABEL_9:
        NtfsDecideCorruption(a1, a2, a3, 15, v9, 0LL, 0);
        v8 = 1;
        goto LABEL_10;
      }
      v12 = a1;
      if ( !_bittest16((const signed __int16 *)(*a3 + 2), 8u) )
      {
        v13 = NtfsTriggerProactiveScan(a1, a2, 0LL, a4);
LABEL_8:
        v7 = v13;
        goto LABEL_9;
      }
    }
    v13 = NtfsTriggerFullChkdsk(v12, a2, a3, a4);
    goto LABEL_8;
  }
LABEL_10:
  if ( a5 )
    *a5 = v8;
  return v7;
}
