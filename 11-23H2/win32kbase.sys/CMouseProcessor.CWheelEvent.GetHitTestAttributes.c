/*
 * XREFs of ?GetHitTestAttributes@CWheelEvent@CMouseProcessor@@UEBA?AW4DIT_HITTESTATTRIBUTES@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

int __fastcall CMouseProcessor::CWheelEvent::GetHitTestAttributes(__int64 a1)
{
  int v1; // edi
  int v3; // eax
  unsigned int v4; // ebx
  char v5; // cl
  int result; // eax

  v1 = *(__int16 *)(a1 + 32);
  if ( !*(_WORD *)(a1 + 32) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7527);
  }
  v3 = *(_DWORD *)(a1 + 28);
  v4 = (((v1 >> 15) & 0xFFFFFFFE) + 3) | 4;
  if ( v3 != 1 )
  {
    v4 = ((v1 >> 15) & 0xFFFFFFFE) + 3;
  }
  v5 = *(_BYTE *)(SGDGetUserSessionState(((v1 >> 15) & 0xFFFFFFFE) + 3) + 13996);
  result = v4 | 0x100;
  if ( (v5 & 4) == 0 )
  {
    return v4;
  }
  return result;
}
