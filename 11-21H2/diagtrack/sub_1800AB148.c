/*
 * XREFs of sub_1800AB148 @ 0x1800AB148
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800AB148()
{
  char v0; // of

  if ( !v0 )
    JUMPOUT(0x1800AB1C2LL);
  __asm { rcr     byte ptr [rsi], 1 }
  return Microsoft::Diagnostics::ScenarioDef::GetReportingOptionByType();
}
