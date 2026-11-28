/*
 * XREFs of ?Destroy@?$DestroyThreadPoolIo@$0A@@details@wil@@SAXPEAU_TP_IO@@@Z @ 0x1802073F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::details::DestroyThreadPoolIo<0>::Destroy(_TP_IO *a1)
{
  WaitForThreadpoolIoCallbacks(a1, 1);
  CloseThreadpoolIo(a1);
}
