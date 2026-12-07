/*
 * XREFs of ?CreateWaitedConsumerReturnForConsumer@CFlipManager@@QEAAJ_KPEAPEAVCFlipWaitedConsumerReturn@@@Z
 * Callers:
 *     ?CreateWaitedConsumerReturnForConsumer@FlipManagerObject@@QEAAJ_KPEAPEAVCFlipWaitedConsumerReturn@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFlipManager::CreateWaitedConsumerReturnForConsumer(
        CFlipManager *this,
        __int64 a2,
        struct CFlipWaitedConsumerReturn **a3)
{
  struct CFlipWaitedConsumerReturn *Pool2; // rax

  Pool2 = (struct CFlipWaitedConsumerReturn *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x18uLL, 'rwCF');
  if ( Pool2 )
  {
    *((_QWORD *)Pool2 + 1) = 0LL;
    *(_QWORD *)Pool2 = &CFlipWaitedConsumerReturn::`vftable';
    *((_QWORD *)Pool2 + 2) = a2;
  }
  *a3 = Pool2;
  return Pool2 == 0LL ? 0xC0000017 : 0;
}
