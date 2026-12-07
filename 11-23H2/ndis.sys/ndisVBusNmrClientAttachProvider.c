/*
 * XREFs of ?ndisVBusNmrClientAttachProvider@@YAJPEAX0PEBU_NPI_REGISTRATION_INSTANCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBindEnumerateProtocolDrivers@@YAXP6AXPEAXV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@@Z0@Z
 */

__int64 __fastcall ndisVBusNmrClientAttachProvider(
        HANDLE NmrBindingHandle,
        void *a2,
        const struct _NPI_REGISTRATION_INSTANCE *a3)
{
  PNPIID NpiId; // rcx
  __int64 v5; // rax
  PNPI_MODULEID ModuleId; // rcx
  __int64 v7; // rax
  NTSTATUS v8; // ebx

  if ( xmmword_1C00F5550 != 0 || a3->Version != 1 || a3->Size != 40 )
  {
    return 3221226169LL;
  }
  NpiId = a3->NpiId;
  v5 = *(_QWORD *)&NpiId->Data1 - NPI_NDIS_VBUS_INTERFACE_ID;
  if ( *(_QWORD *)&NpiId->Data1 == NPI_NDIS_VBUS_INTERFACE_ID )
  {
    v5 = *(_QWORD *)NpiId->Data4 - 0x99E71279000ADABLL;
  }
  if ( v5 )
  {
    return 3221226169LL;
  }
  ModuleId = a3->ModuleId;
  v7 = *(_QWORD *)&ModuleId->Length - NPI_MS_NDIS_VBUS_MODULEID;
  if ( *(_QWORD *)&ModuleId->Length == NPI_MS_NDIS_VBUS_MODULEID )
  {
    v7 = *(_QWORD *)&ModuleId->Guid.Data1 - 0x11D49B1AEB004A25LL;
    if ( *(_QWORD *)&ModuleId->Guid.Data1 == 0x11D49B1AEB004A25LL )
    {
      v7 = *((_QWORD *)&ModuleId->IfLuid + 1) + 0x43A688FBAFFFDC6FLL;
    }
  }
  if ( v7 || a3->Number || a3->NpiSpecificCharacteristics )
  {
    return 3221226169LL;
  }
  v8 = NmrClientAttachProvider(
         NmrBindingHandle,
         0LL,
         0LL,
         (PVOID *)&xmmword_1C00F5550 + 1,
         (const void **)&unk_1C00F5560);
  if ( v8 >= 0 )
  {
    *(_QWORD *)&xmmword_1C00F5550 = NmrBindingHandle;
    ExReInitializeRundownProtection(&unk_1C00F5570);
    unk_1C00F5568 = 1;
    ndisBindEnumerateProtocolDrivers(
      (void (__fastcall *)(__int64, NDIS_BIND_PROTOCOL_DRIVER **))lambda_9f85fcd2040f04b850747010404e3e47_::_lambda_invoker_cdecl_,
      0LL);
  }
  return (unsigned int)v8;
}
