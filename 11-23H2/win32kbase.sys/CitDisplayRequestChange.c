/*
 * XREFs of CitDisplayRequestChange
 * Callers:
 *     UserPowerInfoCallout
 * Callees:
 *     ?OnDisplayRequiredChange@CIT_USER_ACTIVE_TRACKER@@QEAAXII@Z
 */

char __fastcall CitDisplayRequestChange(int a1)
{
  struct _CIT_IMPACT_CONTEXT *v1; // rbx
  bool v3; // si
  char result; // al

  v1 = xmmword_1C028BD20;
  if ( xmmword_1C028BD20 )
  {
    v3 = a1 != 0;
    result = *((_BYTE *)xmmword_1C028BD20 + 112) & 1;
    if ( (a1 != 0) != result )
    {
      if ( a1 )
      {
        if ( dword_1C027E4C4 < SharedUserData.TelemetryCoverageRound )
        {
          EtwTelemetryCoverageReport((__int64)&off_1C027E4B8);
        }
      }
      CIT_USER_ACTIVE_TRACKER::OnDisplayRequiredChange(
        (struct _CIT_IMPACT_CONTEXT *)((char *)v1 + 228),
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
        a1);
      result = v3 | *((_BYTE *)v1 + 112) & 0xFE;
      *((_BYTE *)v1 + 112) = result;
    }
  }
  return result;
}
