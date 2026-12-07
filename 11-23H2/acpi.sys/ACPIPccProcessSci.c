/*
 * XREFs of ACPIPccProcessSci
 * Callers:
 *     ACPIInterruptServiceRoutineDPC
 * Callees:
 *     AcpiPccCommandComplete
 *     AcpiPccPlatformNotification
 */

void ACPIPccProcessSci()
{
  unsigned int i; // edi
  __int64 v1; // rbx

  if ( AcpiPccSciReferenceCount )
  {
    if ( AcpiPccLegacySubspace
      && *(_DWORD *)(AcpiPccLegacySubspace + 432)
      && (**(_WORD **)(AcpiPccLegacySubspace + 56) & 2) != 0 )
    {
      AcpiPccCommandComplete(AcpiPccLegacySubspace);
    }
    if ( AcpiPccSubspaces )
    {
      for ( i = 0; i < AcpiPccSubspaceCount; ++i )
      {
        v1 = AcpiPccSubspaces + 656LL * i;
        if ( ((*(_BYTE *)v1 + 1) & 0xFE) == 0 && *(_QWORD *)(v1 + 56) )
        {
          if ( *(_DWORD *)(v1 + 432) && (**(_WORD **)(v1 + 56) & 2) != 0 )
          {
            AcpiPccCommandComplete(AcpiPccSubspaces + 656LL * i);
          }
          if ( (**(_WORD **)(v1 + 56) & 8) != 0 )
          {
            AcpiPccPlatformNotification((char *)v1);
          }
        }
      }
    }
  }
}
