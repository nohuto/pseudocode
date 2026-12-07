/*
 * XREFs of UsbDevice_DisableCompletionReturnFailure
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_DisableCompletion
 */

void __fastcall UsbDevice_DisableCompletionReturnFailure(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  UsbDevice_DisableCompletion(a1, a2, 1LL, a4);
}
