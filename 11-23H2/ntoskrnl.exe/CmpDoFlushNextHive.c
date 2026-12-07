/*
 * XREFs of CmpDoFlushNextHive
 * Callers:
 *     <none>
 * Callees:
 *     CmpDoQueueLateUnloadWorker
 *     CmpFlushHive
 *     CmpGetNextActiveHive
 *     CmpLockRegistryFreezeAware
 *     CmpUnlockRegistry
 *     KiQueryUnbiasedInterruptTime
 *     LOCK_HIVE_LOAD
 *     UNLOCK_HIVE_LOAD
 */

char __fastcall CmpDoFlushNextHive(_BYTE *a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rbp
  char v3; // si
  __int64 v6; // rcx
  __int64 *NextActiveHive; // rbx
  unsigned __int64 v8; // rdi
  unsigned __int64 UnbiasedInterruptTime; // r11
  unsigned __int64 v11; // rcx

  v2 = -1LL;
  v3 = 0;
  if ( BYTE1(NlsMbOemCodePageTag) )
  {
    return 0;
  }
  NextActiveHive = CmpGetNextActiveHive(0LL);
  if ( NextActiveHive )
  {
    do
    {
      v8 = -1LL;
      if ( (NextActiveHive[20] & 3) == 0 )
      {
        if ( *((_DWORD *)NextActiveHive + 26) || *((_BYTE *)NextActiveHive + 195) )
        {
          LOBYTE(v6) = 1;
          UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v6);
          v11 = NextActiveHive[517] + 10000000LL * (unsigned int)dword_140C01F40;
          if ( UnbiasedInterruptTime >= v11 )
          {
            if ( (int)CmpFlushHive((ULONG_PTR)NextActiveHive, 0x12u) < 0 )
            {
              v3 = 1;
              *a1 = 1;
              v8 = 10000000LL * (unsigned int)dword_140C01F4C;
            }
          }
          else
          {
            v3 = 1;
            v8 = v11 - UnbiasedInterruptTime;
          }
        }
        else if ( (NextActiveHive[528] & 1) == 0 )
        {
          CmpFlushHive((ULONG_PTR)NextActiveHive, 0x22u);
        }
      }
      if ( *((_BYTE *)NextActiveHive + 2944) == 1 )
      {
        LOCK_HIVE_LOAD();
        CmpLockRegistryFreezeAware(0);
        if ( *((_BYTE *)NextActiveHive + 2944) == 1 )
        {
          CmpDoQueueLateUnloadWorker((__int64)NextActiveHive);
        }
        CmpUnlockRegistry();
        UNLOCK_HIVE_LOAD();
      }
      if ( v8 >= v2 )
      {
        v8 = v2;
      }
      v2 = v8;
      NextActiveHive = CmpGetNextActiveHive((_EX_RUNDOWN_REF *)NextActiveHive);
    }
    while ( NextActiveHive );
    if ( v3 )
    {
      *a2 = v8;
    }
  }
  return v3;
}
