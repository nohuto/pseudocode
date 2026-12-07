/*
 * XREFs of ACPIInterruptServiceRoutineDPC
 * Callers:
 *     <none>
 * Callees:
 *     ACPIAcquireHardwareGlobalLock
 *     ACPIButtonEvent
 *     ACPIInterruptDispatchEvents
 *     ACPIPccProcessSci
 *     ACPIStartNextGlobalLockRequest
 *     WRITE_PM1_ENABLE
 */

void __fastcall ACPIInterruptServiceRoutineDPC(
        _KDPC *Dpc,
        _DWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  signed __int32 v5; // edi
  unsigned __int32 v6; // ebx
  signed __int32 v7; // ecx
  unsigned int v8; // edx
  bool v9; // di
  KIRQL v10; // r9

  while ( 1 )
  {
    v5 = DeferredContext[22];
    do
    {
      v6 = v5;
      v7 = 0x80000000;
      if ( (v5 & 0x7FFFFFFF) == 0 )
      {
        KeAcquireSpinLockAtDpcLevel(&AcpiPm1EnableRegisterLock);
        WRITE_PM1_ENABLE(*((_WORD *)AcpiInformation + 56));
        KeReleaseSpinLockFromDpcLevel(&AcpiPm1EnableRegisterLock);
        v7 = 0;
      }
      v5 = _InterlockedCompareExchange(DeferredContext + 22, v7, v5);
    }
    while ( v6 != v5 );
    if ( !v7 )
    {
      break;
    }
    v8 = (v6 >> 8) & 1 | 2;
    if ( (v6 & 0x200) == 0 )
    {
      v8 = (v6 >> 8) & 1;
    }
    if ( v8 )
    {
      if ( (v6 & 0x8000) != 0 )
      {
        v8 = 0x80000000;
      }
      ACPIButtonEvent(FixedButtonDeviceObject, v8);
    }
    if ( (v6 & 0x20) != 0 )
    {
      v9 = 0;
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AcpiInformation + 8);
      if ( *((_UNKNOWN **)AcpiInformation + 6) != (_UNKNOWN *)((char *)AcpiInformation + 48) )
      {
        v9 = ACPIAcquireHardwareGlobalLock(*((volatile signed __int32 **)AcpiInformation + 5));
      }
      KeReleaseSpinLock((PKSPIN_LOCK)AcpiInformation + 8, v10);
      if ( v9 )
      {
        ACPIStartNextGlobalLockRequest();
      }
    }
    if ( (v6 & 0x20000) != 0 )
    {
      ACPIPccProcessSci();
    }
    if ( (v6 & 0x10000) != 0 )
    {
      ACPIInterruptDispatchEvents();
    }
  }
}
