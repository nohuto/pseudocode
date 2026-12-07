/*
 * XREFs of RaidCreateAdapter
 * Callers:
 *     RaDriverAddDevice
 * Callees:
 *     memset_0
 *     RaCreateBus
 *     RaCreateMiniport
 *     RaidCreateDeferredQueue
 *     RaidCreateDma
 *     RaidCreateResourceList
 *     StorCreateDictionary
 */

__int64 __fastcall RaidCreateAdapter(_DWORD *a1)
{
  int Dictionary; // edi
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax

  memset_0(a1, 0, 0x1800uLL);
  *a1 = 1094997074;
  *((_QWORD *)a1 + 19) = a1 + 36;
  *((_QWORD *)a1 + 18) = a1 + 36;
  KeInitializeSpinLock((PKSPIN_LOCK)a1 + 17);
  *((_QWORD *)a1 + 29) = a1 + 56;
  *((_QWORD *)a1 + 28) = a1 + 56;
  KeInitializeSpinLock((PKSPIN_LOCK)a1 + 27);
  InitializeSListHead((PSLIST_HEADER)a1 + 16);
  InitializeSListHead((PSLIST_HEADER)a1 + 305);
  a1[14] = -1;
  Dictionary = StorCreateDictionary((__int64)(a1 + 42));
  if ( Dictionary >= 0 )
  {
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'mRaR');
    *((_QWORD *)a1 + 37) = CacheAwareRundownProtection;
    if ( CacheAwareRundownProtection )
    {
      RaCreateMiniport((__int64)(a1 + 84));
      RaidCreateDma(a1 + 190);
      a1[76] = 0;
      a1[77] = 0;
      a1[78] = 0;
      *((_BYTE *)a1 + 316) = 0;
      RaidCreateResourceList((_QWORD *)a1 + 40);
      RaCreateBus((_BYTE *)a1 + 656);
      *(_OWORD *)(a1 + 198) = 0LL;
      *((_QWORD *)a1 + 101) = 0LL;
      RaidCreateDeferredQueue((_SLIST_HEADER *)a1 + 59);
      RaidCreateDeferredQueue((_SLIST_HEADER *)a1 + 83);
      a1[272] = 134684677;
      a1[292] = 134684677;
      a1[312] = 134684677;
      KeInitializeTimer((PKTIMER)(a1 + 380));
      KeInitializeTimer((PKTIMER)(a1 + 428));
      KeInitializeTimer((PKTIMER)(a1 + 1018));
      KeInitializeTimer((PKTIMER)(a1 + 1332));
      a1[22] = 2;
      *((_BYTE *)a1 + 106) = 1;
      KeInitializeSpinLock((PKSPIN_LOCK)a1 + 93);
      KeInitializeSpinLock((PKSPIN_LOCK)a1 + 682);
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)Dictionary;
}
