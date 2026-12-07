/*
 * XREFs of ?DbgPrintGDI@@YAXPEADZZ
 * Callers:
 *     ?dumpRimDevLeaksAndCleanup@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 *     rimInputApc
 *     RIMOpenDevWorker
 *     rimProcessDeviceBufferAndStartRead
 *     rimStackAttachAndProcessInput
 *     RIMStartDeviceSpecificRead
 *     RIMWatchDog
 * Callees:
 *     <none>
 */

void DbgPrintGDI(PCCH Format, ...)
{
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, Format);
  vDbgPrintEx(0x70u, 0, Format, va);
}
