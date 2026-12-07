/*
 * XREFs of AcpiDiagTraceControlCallback
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceDeviceCoolingRundown
 *     AcpiDiagTraceFanRundown
 *     AcpiDiagTracePccSubspaceRundown
 *     AcpiDiagTraceThermalZoneRundown
 */

void __fastcall AcpiDiagTraceControlCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword)
{
  KIRQL v4; // al
  __int64 v5; // rbx
  KIRQL v6; // di
  __int64 *i; // rbx
  KIRQL v8; // al
  __int64 *v9; // rbx
  KIRQL v10; // di
  unsigned int v11; // ebx

  if ( ControlCode == 2 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalConstraintLock);
    v5 = AcpiThermalClientList;
    v6 = v4;
    while ( (__int64 *)v5 != &AcpiThermalClientList )
    {
      if ( *(_QWORD *)(v5 + 16) != v5 + 16 )
      {
        AcpiDiagTraceDeviceCoolingRundown(*(_QWORD *)(v5 + 32), *(_BYTE *)(v5 + 43), *(_BYTE *)(v5 + 42));
      }
      v5 = *(_QWORD *)v5;
    }
    for ( i = (__int64 *)AcpiThermalZoneList; i != &AcpiThermalZoneList; i = (__int64 *)*i )
    {
      AcpiDiagTraceThermalZoneRundown((__int64)(i - 26));
    }
    KeReleaseSpinLock(&AcpiThermalConstraintLock, v6);
    v8 = KeAcquireSpinLockRaiseToDpc(&AcpiFanLock);
    v9 = (__int64 *)AcpiFanList;
    v10 = v8;
    while ( v9 != &AcpiFanList )
    {
      AcpiDiagTraceFanRundown((__int64)(v9 - 25));
      v9 = (__int64 *)*v9;
    }
    KeReleaseSpinLock(&AcpiFanLock, v10);
    v11 = 0;
    if ( AcpiPccLegacySubspace )
    {
      AcpiDiagTracePccSubspaceRundown(AcpiPccLegacySubspace);
    }
    if ( AcpiPccSubspaces && AcpiPccSubspaceCount )
    {
      do
      {
        AcpiDiagTracePccSubspaceRundown(AcpiPccSubspaces + 824LL * v11++);
      }
      while ( v11 < AcpiPccSubspaceCount );
    }
  }
}
