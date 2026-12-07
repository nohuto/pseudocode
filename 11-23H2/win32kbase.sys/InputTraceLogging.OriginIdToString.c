/*
 * XREFs of ?OriginIdToString@InputTraceLogging@@CAPEBDW4tagINPUT_MESSAGE_ORIGIN_ID@@@Z
 * Callers:
 *     ?ProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 *     xxxKeyEventEx
 * Callees:
 *     <none>
 */

const char *__fastcall InputTraceLogging::OriginIdToString(enum tagINPUT_MESSAGE_ORIGIN_ID a1)
{
  int v1; // ecx
  int v2; // ecx

  if ( a1 == IMO_UNAVAILABLE )
  {
    return "Unavailable";
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return "Hardware";
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return "Injected";
  }
  if ( v2 == 2 )
  {
    return "System";
  }
  return "UNKNOWN";
}
