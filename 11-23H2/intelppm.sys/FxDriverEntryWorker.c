/*
 * XREFs of FxDriverEntryWorker
 * Callers:
 *     FxDriverEntry
 * Callees:
 *     ?FxStubBindClasses@@YAJPEAU_WDF_BIND_INFO@@@Z
 *     ?FxStubDriverEntryFailure@@YAXXZ
 *     ?FxStubDriverUnloadCommon@@YAXXZ
 *     ?FxStubInitTypes@@YAJXZ
 *     DriverEntry
 */

NTSTATUS __fastcall FxDriverEntryWorker(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS result; // eax
  struct _WDF_BIND_INFO *v5; // rcx
  struct _WDF_BIND_INFO *v6; // rcx
  int inited; // ebx
  NTSTATUS v8; // eax
  void (__fastcall *DriverUnload)(_DRIVER_OBJECT *); // rax

  if ( !DriverObject )
  {
    return DriverEntry(0LL, RegistryPath);
  }
  *(_DWORD *)&DestinationString.Length = 34078720;
  DestinationString.Buffer = (wchar_t *)&unk_1C001FA20;
  RtlCopyUnicodeString(&DestinationString, RegistryPath);
  result = WdfVersionBind(
             (__int64)DriverObject,
             (__int64)&DestinationString,
             (__int64)&WdfBindInfo,
             (__int64)&WdfDriverGlobals);
  if ( result >= 0 )
  {
    inited = FxStubBindClasses(v5);
    if ( inited >= 0 )
    {
      inited = FxStubInitTypes();
      if ( inited >= 0 )
      {
        v8 = DriverEntry(DriverObject, RegistryPath);
        inited = v8;
        if ( v8 >= 0 )
        {
          if ( WdfDriverGlobals->DisplaceDriverUnload )
          {
            DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))qword_1C001F970;
            if ( DriverObject->DriverUnload )
            {
              DriverUnload = DriverObject->DriverUnload;
            }
            qword_1C001F970 = (__int64)DriverUnload;
            DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))FxStubDriverUnload;
          }
          return 0;
        }
        DbgPrintEx(
          (ULONG)77,
          (ULONG)0,
          "DriverEntry failed 0x%x for driver %wZ\n",
          (unsigned int)v8,
          &DestinationString);
        FxStubDriverEntryFailure();
      }
    }
    FxStubDriverUnloadCommon(v6);
    return inited;
  }
  return result;
}
