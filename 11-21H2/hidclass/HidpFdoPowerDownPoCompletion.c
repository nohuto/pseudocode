/*
 * XREFs of HidpFdoPowerDownPoCompletion @ 0x1C0005AB0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompleteSIrp @ 0x1C0005AE4 (HidpFdoCompleteSIrp.c)
 *     HIDSM_AddEvent @ 0x1C000B3E0 (HIDSM_AddEvent.c)
 */

void __fastcall HidpFdoPowerDownPoCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        __int64 PowerState,
        char *Context)
{
  HidpFdoCompleteSIrp(Context, 0LL, PowerState);
  HIDSM_AddEvent(Context + 704);
}
