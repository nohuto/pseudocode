/*
 * XREFs of IpDeregisterAddressChangeNotification @ 0x1C018B750
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C00AC4B4 (IppDereferenceNsiClientContext.c)
 */

void __fastcall IpDeregisterAddressChangeNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 45) = 0;
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
