/*
 * XREFs of LwIOWorker @ 0x1C0160CF0
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C0160E78 (LwWorker.c)
 */

void __fastcall LwIOWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  LwWorker(Context);
}
