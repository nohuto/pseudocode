/*
 * XREFs of ?FxLibraryCreateDevice@@YAJPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?_CreateAndInitialize@FxCompanionLibrary@@SAJPEAPEAV1@@Z
 *     RtlUnicodeStringPrintf
 */

__int64 __fastcall FxLibraryCreateDevice(_UNICODE_STRING *DeviceName)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  __int64 result; // rax
  NTSTATUS Device; // eax
  int v6; // ebx

  v2 = 0;
  while ( 1 )
  {
    v3 = v2++;
    result = RtlUnicodeStringPrintf(DeviceName, (wchar_t *)L"%s%d", L"\\Device\\KMDF", v3);
    if ( (int)result < 0 )
    {
      break;
    }
    Device = IoCreateDevice(
               FxLibraryGlobals.DriverObject,
               0,
               DeviceName,
               FILE_DEVICE_UNKNOWN,
               0,
               0,
               &FxLibraryGlobals.LibraryDeviceObject);
    if ( Device != STATUS_OBJECT_NAME_COLLISION )
    {
      if ( Device >= 0 )
      {
        FxLibraryGlobals.LibraryDeviceObject->Flags &= ~0x80u;
      }
      v6 = FxCompanionLibrary::_CreateAndInitialize(&FxLibraryGlobals.CompanionLibrary);
      if ( v6 < 0 )
      {
        if ( WdfLdrDbgPrintOn )
        {
          DbgPrintEx(0x65u, 0, "%s: ", "Wdf01000");
          DbgPrintEx(0x65u, 0, "ERROR: Initializing companion library failed 0x%x\n", v6);
        }
      }
      return (unsigned int)v6;
    }
  }
  return result;
}
