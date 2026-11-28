/*
 * XREFs of McGenEventUnregister_EtwUnregister @ 0x1C013C7C0
 * Callers:
 *     TcpipStartTrace @ 0x1C0248854 (TcpipStartTrace.c)
 *     TcpipStopTrace @ 0x1C024BA68 (TcpipStopTrace.c)
 *     EQoSStopModules @ 0x1C024BD48 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C027D080 (EQoSStartModules.c)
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
