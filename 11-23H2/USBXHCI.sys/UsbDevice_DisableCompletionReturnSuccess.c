/*
 * XREFs of UsbDevice_DisableCompletionReturnSuccess
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_DisableCompletion
 */

void __fastcall UsbDevice_DisableCompletionReturnSuccess(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  UsbDevice_DisableCompletion(a1, a2, 0LL, a4);
}
