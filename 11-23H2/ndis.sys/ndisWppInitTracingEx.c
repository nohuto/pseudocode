/*
 * XREFs of ?ndisWppInitTracingEx@@YAXPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@@Z
 * Callers:
 *     DriverEntry
 * Callees:
 *     ndisWppExtendedCallback
 *     WppInitKm
 *     WppLoadTracingSupport
 */

void __fastcall ndisWppInitTracingEx(PDRIVER_OBJECT DrvObj, PCUNICODE_STRING RegPath)
{
  ndisWppExtendedCallback(0, 0, 0);
  unk_1C00F54D8 = 1LL;
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  unk_1C00F54B8 = &WPP_ThisDir_CTLGUID_NDISTraceGuid;
  unk_1C00F54C0 = 0LL;
  unk_1C00F54D0 = 0LL;
  unk_1C00F54F0 = 0LL;
  unk_1C00F54F8 = 0;
  WppLoadTracingSupport();
  unk_1C00F54D0 = 0LL;
  WppInitKm(DrvObj, RegPath);
}
