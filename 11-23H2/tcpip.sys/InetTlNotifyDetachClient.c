/*
 * XREFs of InetTlNotifyDetachClient
 * Callers:
 *     <none>
 * Callees:
 *     InetDeleteClient
 */

__int64 __fastcall InetTlNotifyDetachClient(_QWORD *a1)
{
  InetDeleteClient(a1, a1[7]);
  return 259LL;
}
