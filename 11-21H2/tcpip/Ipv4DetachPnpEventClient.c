/*
 * XREFs of Ipv4DetachPnpEventClient @ 0x1C019F3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv4DetachPnpEventClient(_QWORD *a1)
{
  __int64 v1; // rdx

  v1 = a1[4];
  a1[2] = a1[3];
  if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 22312)) != 1 )
    return 259LL;
  *(_QWORD *)(v1 + 22304) = 0LL;
  return 0LL;
}
