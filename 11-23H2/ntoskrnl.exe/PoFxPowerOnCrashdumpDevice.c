/*
 * XREFs of PoFxPowerOnCrashdumpDevice
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS PoFxPowerOnCrashdumpDevice(POHANDLE Handle, PVOID Context)
{
  NTSTATUS v2; // ebx
  unsigned __int8 (__fastcall *v5)(_QWORD *); // rdx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( !Handle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = (unsigned __int8 (__fastcall *)(_QWORD *))*((_QWORD *)Handle + 74);
  if ( !v5 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  v7[0] = *((_QWORD *)Handle + 9);
  v7[1] = Context;
  if ( !v5(v7) )
  {
    return STATUS_UNSUCCESSFUL;
  }
  return v2;
}
