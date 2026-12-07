/*
 * XREFs of LwIOWorker
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker
 */

void __fastcall LwIOWorker(PDEVICE_OBJECT DeviceObject, _DWORD *Context)
{
  LwWorker(Context, 0);
}
