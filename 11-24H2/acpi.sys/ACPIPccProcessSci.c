/*
 * XREFs of ACPIPccProcessSci
 * Callers:
 *     ACPIInterruptServiceRoutineDPC
 * Callees:
 *     AcpiDiagTracePccPlatformInterrupt
 *     AcpiPccClearGenericStatusFields
 *     AcpiPccCommandComplete
 *     AcpiPccIsInterruptIssued
 *     AcpiPccIsrIsPlatformNotificationIssued
 *     AcpiPccLockSubspace
 *     AcpiPccUnlockSubspace
 */

void ACPIPccProcessSci()
{
  unsigned int i; // edi
  __int64 v1; // rbx
  _IO_WORKITEM *WorkItem; // rax
  KIRQL v3; // [rsp+30h] [rbp+8h] BYREF

  if ( AcpiPccSciReferenceCount )
  {
    if ( AcpiPccLegacySubspace
      && *(_DWORD *)(AcpiPccLegacySubspace + 560)
      && AcpiPccIsInterruptIssued(AcpiPccLegacySubspace) )
    {
      AcpiPccCommandComplete(AcpiPccLegacySubspace);
    }
    if ( AcpiPccSubspaces )
    {
      for ( i = 0; i < AcpiPccSubspaceCount; ++i )
      {
        v1 = AcpiPccSubspaces + 824LL * i;
        if ( *(_DWORD *)(v1 + 12) == 1 )
        {
          if ( *(_DWORD *)(v1 + 560) && AcpiPccIsInterruptIssued(AcpiPccSubspaces + 824LL * i) )
          {
            AcpiPccCommandComplete(v1);
          }
          if ( AcpiPccIsrIsPlatformNotificationIssued(v1) )
          {
            v3 = 0;
            AcpiPccLockSubspace(v1, &v3);
            AcpiPccClearGenericStatusFields(v1, 0xFFF7u);
            if ( *(_QWORD *)(v1 + 392) )
            {
              WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v1 + 408));
              if ( WorkItem )
              {
                IoQueueWorkItemEx(WorkItem, AcpiPccPlatformNotificationWorker, DelayedWorkQueue, (PVOID)v1);
              }
            }
            AcpiPccUnlockSubspace(v1, v3);
          }
        }
      }
    }
  }
  AcpiDiagTracePccPlatformInterrupt(*(unsigned __int16 *)(*((_QWORD *)AcpiInformation + 1) + 46LL));
}
