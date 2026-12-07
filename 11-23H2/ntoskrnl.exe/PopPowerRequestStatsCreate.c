/*
 * XREFs of PopPowerRequestStatsCreate
 * Callers:
 *     PopPowerRequestCreateCommon
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopPowerRequestStatsCleanup
 *     PopPowerRequestStatsCreateSleepstudyBlocker
 *     PopPowerRequestStatsFreeId
 *     PopPowerRequestStatsGetIdForBlocker
 *     PopPowerRequestStatsGetIdForRequest
 *     PopReleaseRwLock
 *     RtlInsertElementGenericTableAvl
 *     RtlLookupElementGenericTableAvl
 */

void __fastcall PopPowerRequestStatsCreate(__int64 a1)
{
  _DWORD *inserted; // rax
  __int64 v3; // rdx
  __int128 Buffer; // [rsp+20h] [rbp-20h] BYREF
  __int64 v5; // [rsp+30h] [rbp-10h] BYREF
  BOOLEAN NewElement; // [rsp+58h] [rbp+18h] BYREF

  Buffer = 0LL;
  v5 = 0LL;
  if ( PopPowerRequestSleepstudyHandle && (int)PopPowerRequestStatsGetIdForRequest(a1, (_QWORD *)&Buffer + 1) >= 0 )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerRequestStatsLock);
    inserted = RtlLookupElementGenericTableAvl(&PopPowerRequestStatsDatabase, &Buffer);
    if ( !inserted )
    {
      if ( (int)PopPowerRequestStatsCreateSleepstudyBlocker(*((__int64 *)&Buffer + 1), v3, &v5) < 0 )
      {
        goto LABEL_11;
      }
      PopPowerRequestStatsFreeId(*((PVOID **)&Buffer + 1));
      *((_QWORD *)&Buffer + 1) = 0LL;
      if ( (int)PopPowerRequestStatsGetIdForBlocker(v5, (_QWORD *)&Buffer + 1) < 0 )
      {
        goto LABEL_11;
      }
      LODWORD(Buffer) = 1;
      inserted = RtlInsertElementGenericTableAvl(&PopPowerRequestStatsDatabase, &Buffer, 0x18u, &NewElement);
      if ( !inserted )
      {
LABEL_10:
        *(_QWORD *)(a1 + 160) = inserted;
LABEL_11:
        PopReleaseRwLock(&PopPowerRequestStatsLock);
        goto LABEL_2;
      }
      Buffer = 0LL;
      v5 = 0LL;
    }
    ++*inserted;
    goto LABEL_10;
  }
LABEL_2:
  PopPowerRequestStatsCleanup((__int64)&Buffer);
}
