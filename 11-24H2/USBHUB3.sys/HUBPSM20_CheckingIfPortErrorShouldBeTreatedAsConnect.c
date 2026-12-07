/*
 * XREFs of HUBPSM20_CheckingIfPortErrorShouldBeTreatedAsConnect
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 */

__int64 __fastcall HUBPSM20_CheckingIfPortErrorShouldBeTreatedAsConnect(__int64 a1)
{
  __int64 v1; // r10
  unsigned int v2; // r8d
  __int64 v3; // rcx
  __int16 v4; // ax

  v1 = *(_QWORD *)(a1 + 960);
  v2 = 3005;
  v3 = *(_QWORD *)v1;
  v4 = *(_WORD *)(v1 + 184);
  if ( (*(_DWORD *)(*(_QWORD *)v1 + 44LL) & 2) != 0 && (v4 & 1) != 0 && (v4 & 2) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v1 + 1328) + 1644LL), 0x100000u);
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(v3, *(_DWORD *)(v1 + 184), 0, "Device resumed with port disabled");
    return 3089;
  }
  return v2;
}
