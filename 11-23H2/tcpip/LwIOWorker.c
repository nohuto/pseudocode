/*
 * XREFs of LwIOWorker @ 0x1C0161960
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C0161AE8 (LwWorker.c)
 */

void __fastcall LwIOWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  LwWorker(Context);
}
