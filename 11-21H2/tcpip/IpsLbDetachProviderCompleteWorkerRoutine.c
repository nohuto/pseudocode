/*
 * XREFs of IpsLbDetachProviderCompleteWorkerRoutine @ 0x1C024A770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IpsLbDetachProviderCompleteWorkerRoutine(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  void *v2; // rcx

  v2 = (void *)Context[2];
  *((_BYTE *)Context + 24) = 0;
  NmrClientDetachProviderComplete(v2);
}
