/*
 * XREFs of HaliInitPowerManagement
 * Callers:
 *     <none>
 * Callees:
 *     ExCreateCallback
 *     ExRegisterCallback
 *     HalpAcpiGetFacsMapping
 *     HalpPiix4Detect
 *     HalpPutAcpiHacksInRegistry
 *     RtlInitUnicodeString
 */

NTSTATUS __fastcall HaliInitPowerManagement(__int64 a1, _QWORD *a2)
{
  NTSTATUS result; // eax
  __int64 v5; // rcx
  __int64 FacsMapping; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  PCALLBACK_OBJECT CallbackObject; // [rsp+70h] [rbp+10h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Callback\\PowerState");
  HalpPiix4Detect(1u);
  HalpPutAcpiHacksInRegistry();
  ObjectAttributes.RootDirectory = 0LL;
  CallbackObject = 0LL;
  *a2 = &HalAcpiDispatchTable;
  PmAcpiDispatchTable = a1;
  off_140C019D0 = HaliSetWakeAlarm;
  ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
  qword_140C01E00 = (__int64)HaliInitializePlatformDebugTriggers;
  qword_140C01E08 = (__int64)HaliRunPlatformDebugTriggers;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ExCreateCallback(&CallbackObject, &ObjectAttributes, 0, 1u);
  if ( result >= 0 )
  {
    ExRegisterCallback(CallbackObject, (PCALLBACK_FUNCTION)HalpPowerStateCallback, 0LL);
    FacsMapping = HalpAcpiGetFacsMapping(v5);
    if ( FacsMapping )
    {
      HalpWakeVector = FacsMapping + 12;
    }
    return 0;
  }
  return result;
}
