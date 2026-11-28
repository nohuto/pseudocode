/*
 * XREFs of IpDeregisterAddressChangeNotification @ 0x1C018A9F0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C00ABC34 (IppDereferenceNsiClientContext.c)
 */

void __fastcall IpDeregisterAddressChangeNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 45) = 0;
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
