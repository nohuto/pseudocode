/*
 * XREFs of PopInitializePowerButtonHold
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PopInitializeWorkItem
 *     PopPowerButtonBugcheckConfigure
 *     RtlGetPersistedStateLocation
 *     RtlInitUnicodeString
 *     RtlIsStateSeparationEnabled
 *     ZwOpenKey
 */

int __fastcall PopInitializePowerButtonHold(int a1)
{
  _UNKNOWN **v1; // rax
  char v2; // bl
  __int64 v4; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE DestinationString[3]; // [rsp+50h] [rbp-B8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-A0h] BYREF
  ULONG BufferLengthOut[4]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR SourceString[264]; // [rsp+A8h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+2D0h] [rbp+1C8h] BYREF

  v1 = &retaddr;
  memset(DestinationString, 0, sizeof(DestinationString));
  v2 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  LOBYTE(v4) = 0;
  if ( !a1 )
  {
    PopAcpiPdttSupportEnabled = 0;
    PopPowerButtonBugcheckConfig = 0;
    PopPowerButtonLiveDumpConfig = 0;
    PopPowerButtonBugcheckLock = 0LL;
    memset(&unk_140C3A128, 0, 0xE8uLL);
    memset(&PopPowerButtonTriageBlock, 0, 0xA0uLL);
    LODWORD(PopPowerButtonTriageBlock) = 2;
    qword_140C3A0F0 = (__int64)&PopBlackBoxEntries;
    qword_140C3A0D0 = 0LL;
    word_140C3A0D8 = 0;
    dword_140C3A0DC = 0;
    byte_140C3A0E0 = 0;
    qword_140C3A0E4 = 0LL;
    dword_140C3A0F8 = 22;
    PopPowerButtonHold = 0LL;
    LODWORD(v1) = PopInitializeWorkItem((__int64)&unk_140C3A1B0, (__int64)PopPowerButtonWorkCallback, 0LL);
    return (int)v1;
  }
  if ( a1 != 1 )
  {
    return (int)v1;
  }
  if ( RtlIsStateSeparationEnabled() )
  {
    if ( RtlGetPersistedStateLocation(
           L"PowerButton",
           0LL,
           0LL,
           LocationTypeRegistry,
           SourceString,
           0x208u,
           BufferLengthOut) >= 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwOpenKey(DestinationString, 0x11u, &ObjectAttributes) >= 0 )
      {
        qword_140C3A238 = (__int64)DestinationString[0];
        qword_140C3A230 = (__int64)PopPowerButtonBugcheckWatchCallback;
        *(_QWORD *)PopPowerButtonBugcheckWatchWorkItem = 0LL;
        LODWORD(v1) = PopPowerButtonBugcheckConfigure(DestinationString[0], 1, &v4);
        if ( (_BYTE)v4 )
        {
          return (int)v1;
        }
      }
    }
  }
  else
  {
    v2 = 1;
  }
  RtlInitUnicodeString(
    (PUNICODE_STRING)&DestinationString[1],
    L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET\\CONTROL\\POWER");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  LODWORD(v1) = ZwOpenKey(DestinationString, 0x11u, &ObjectAttributes);
  if ( (int)v1 >= 0 )
  {
    if ( v2 )
    {
      qword_140C3A230 = (__int64)PopPowerButtonBugcheckWatchCallback;
      qword_140C3A238 = (__int64)DestinationString[0];
      *(_QWORD *)PopPowerButtonBugcheckWatchWorkItem = 0LL;
    }
    LODWORD(v1) = PopPowerButtonBugcheckConfigure(DestinationString[0], v2, &v4);
  }
  return (int)v1;
}
