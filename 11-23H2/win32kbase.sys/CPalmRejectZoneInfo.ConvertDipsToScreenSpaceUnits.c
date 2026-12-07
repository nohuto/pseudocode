/*
 * XREFs of ?ConvertDipsToScreenSpaceUnits@CPalmRejectZoneInfo@@AEAAJUtagPOINT@@J@Z
 * Callers:
 *     ?HitTestDelayZonePalmRejectionRegion@CPalmRejectZoneInfo@@QEAA_NUtagPOINT@@PEAUCDelayZonePanelTelemetryData@@@Z
 * Callees:
 *     EngMulDiv
 *     PtInRect
 */

__int64 __fastcall CPalmRejectZoneInfo::ConvertDipsToScreenSpaceUnits(CPalmRejectZoneInfo *this, POINT a2, INT a3)
{
  POINT v4; // r9
  unsigned int v5; // r11d
  __int64 i; // r10
  __int64 v7; // rcx

  v4 = a2;
  v5 = 0;
  for ( i = *((_QWORD *)gpDispInfo + 13); i; i = *(_QWORD *)(i + 56) )
  {
    v7 = *(_QWORD *)(i + 40);
    if ( (*(_DWORD *)(v7 + 24) & 1) != 0 && PtInRect((const RECT *)(v7 + 28), v4) )
    {
      return (unsigned int)EngMulDiv(a3, *(unsigned __int16 *)(i + 72), 96);
    }
  }
  return v5;
}
