/*
 * XREFs of IpDeregisterEchoRequestChangeNotification @ 0x1C0191D40
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C00963CC (IppDereferenceNsiClientContext.c)
 */

void __fastcall IpDeregisterEchoRequestChangeNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 48) = 0;
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
