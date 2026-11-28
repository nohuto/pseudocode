/*
 * XREFs of LwIOWorker @ 0x1C0151D60
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C0151EA8 (LwWorker.c)
 */

void __fastcall LwIOWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  LwWorker(Context);
}
