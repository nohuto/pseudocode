/*
 * XREFs of PnpClearDeviceTemporaryProperties
 * Callers:
 *     IopInitializeDeviceInstanceKey
 *     PiProcessNewDeviceNode
 * Callees:
 *     _PnpSetObjectProperty
 */

__int64 __fastcall PnpClearDeviceTemporaryProperties(__int64 a1, __int64 a2)
{
  __int64 *v3; // rbx
  __int64 v5; // rdi
  __int64 result; // rax

  v3 = (__int64 *)&off_140007AA8;
  v5 = 3LL;
  do
  {
    result = PnpSetObjectProperty(*(__int64 *)&PiPnpRtlCtx, a1, 1u, a2, 0LL, *v3++, 0, 0LL, 0, 0);
    --v5;
  }
  while ( v5 );
  return result;
}
