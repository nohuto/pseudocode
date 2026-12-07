/*
 * XREFs of ?Commit@ReadWriteAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VReaderLockPolicy@util@@@util@@VAtomicObjState@3@VReaderLockPolicy@3@$$V@util@@QEAAXXZ
 * Callers:
 *     ?SetClockingData@CSpatialCrossProcessBaseEndpoint@@MEAAXAEBUAE_CURRENT_POSITION@@I@Z
 *     ?SetClockingData@CSpatialCrossProcessBaseEndpoint@@MEAAXI@Z
 * Callees:
 *     ?reset@?$shared_ptr@V?$AtomicObj@UClockingSection@@VReaderLockPolicy@util@@@util@@@std@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::ReaderLockPolicy>,util::AtomicObjState,util::ReaderLockPolicy,>::ReadWriteAccess::Commit(
        _QWORD *a1)
{
  __int64 *v1; // r8
  __int64 v2; // rax
  volatile signed __int32 *v3; // r9
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  int v6; // [rsp+20h] [rbp-18h]
  __int16 v7; // [rsp+24h] [rbp-14h]

  v1 = a1 + 1;
  if ( *a1 )
  {
    v2 = *v1;
    *a1 = 0LL;
    v3 = *(volatile signed __int32 **)(v2 + 56);
    v4 = _InterlockedCompareExchange(v3, 0, 0);
    v6 = 33751041;
    v7 = 1029;
    do
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3, *((unsigned __int8 *)&v6 + (v4 & 0xFFFFFFF7)) | 8, v4);
    }
    while ( v5 != v4 );
  }
  std::shared_ptr<util::AtomicObj<ClockingSection,util::ReaderLockPolicy>>::reset(v1);
}
