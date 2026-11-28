/*
 * XREFs of IpDeregisterMulticastForwardingChangeNotification @ 0x1C0199B40
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C00ABC34 (IppDereferenceNsiClientContext.c)
 */

void __fastcall IpDeregisterMulticastForwardingChangeNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 49) = 0;
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
