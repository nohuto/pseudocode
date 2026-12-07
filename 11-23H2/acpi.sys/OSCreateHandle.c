/*
 * XREFs of OSCreateHandle
 * Callers:
 *     ACPIRegDumpAcpiTable
 *     ACPIRootInitialize
 *     ACPIRootPowerCallBack
 *     ACPIRootWorker
 *     ACPIWriteOscSupportToRegistry
 *     PnpiUpdateForceActiveBothInterrupts
 * Callees:
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall OSCreateHandle(PCSZ SourceString, void *a2, HANDLE *a3)
{
  NTSTATUS v5; // ebx
  USHORT v6; // r9
  ULONG v7; // r8d
  char v9[8]; // [rsp+30h] [rbp-11h]
  UNICODE_STRING UnicodeString; // [rsp+48h] [rbp+7h] BYREF
  STRING DestinationString; // [rsp+58h] [rbp+17h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+27h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  UnicodeString = 0LL;
  RtlInitAnsiString(&DestinationString, SourceString);
  v5 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v5 >= 0 )
  {
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    *a3 = 0LL;
    ObjectAttributes.ObjectName = &UnicodeString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = a2;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    v5 = ZwCreateKey(a3, KEY_WRITE, &ObjectAttributes, 0, 0LL, 0, 0LL);
    RtlFreeUnicodeString(&UnicodeString);
    if ( v5 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 11;
      v6 = 11;
      goto LABEL_7;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = 10;
    v7 = 22;
LABEL_7:
    *(_DWORD *)v9 = v5;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      v7,
      v6,
      (LPGUID)&WPP_0ff02685c5363f18e09d8afa1fc83b4b_Traceguids,
      *(_QWORD *)v9);
  }
  return (unsigned int)v5;
}
