/*
 * XREFs of McGenEventUnregister_EtwUnregister @ 0x1C0127FF4
 * Callers:
 *     TcpipStartTrace @ 0x1C023DC84 (TcpipStartTrace.c)
 *     TcpipStopTrace @ 0x1C0240A00 (TcpipStopTrace.c)
 *     EQoSStopModules @ 0x1C0240C08 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C02711B0 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventUnregister_EtwUnregister(REGHANDLE *a1)
{
  REGHANDLE v2; // rcx
  NTSTATUS result; // eax

  v2 = *a1;
  if ( !v2 )
    return 0;
  result = EtwUnregister(v2);
  *a1 = 0LL;
  return result;
}
