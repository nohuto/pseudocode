/*
 * XREFs of IpDeregisterRouteChangeNotification @ 0x1C01743C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C00963CC (IppDereferenceNsiClientContext.c)
 */

void __fastcall IpDeregisterRouteChangeNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 46) = 0;
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
