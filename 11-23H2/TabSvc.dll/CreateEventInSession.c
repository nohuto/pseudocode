/*
 * XREFs of ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z
 * Callers:
 *     ?Initialize@CPenSession@@QEAAHXZ
 *     ?SystemInitialize@CPenSession@@QEAAHXZ
 * Callees:
 *     ?_OpenSessionDirectory@@YAPEAXK@Z
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z
 *     WPP_SF_s
 *     WPP_SF_sSd
 */

HANDLE __fastcall CreateEventInSession(unsigned int a1, PCWSTR SourceString, __int64 a3, int a4, int a5, void *a6)
{
  HANDLE v9; // rbx
  NTSTATUS v10; // eax
  __int64 v11; // r8
  HANDLE result; // rax
  HANDLE EventHandle; // [rsp+30h] [rbp-68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-60h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-50h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x10u,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      "PENSERVICE_CreateEventInSession");
  }
  EventHandle = 0LL;
  v9 = _OpenSessionDirectory(a1);
  if ( v9 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.SecurityDescriptor = a6;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = v9;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    v10 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, (EVENT_TYPE)(a4 == 0), 0);
    if ( v10 < 0 )
    {
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
      {
        WPP_SF_sSd(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          0x11u,
          v11,
          "PENSERVICE_CreateEventInSession",
          SourceString,
          v10);
      }
      EventHandle = 0LL;
    }
    NtClose(v9);
  }
  result = EventHandle;
  if ( !EventHandle )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      WPP_SF_s(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        0x12u,
        (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
        "PENSERVICE_CreateEventInSession");
    }
    result = OpenEventInSession(a1, SourceString);
    EventHandle = result;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x13u,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      "PENSERVICE_CreateEventInSession");
    return EventHandle;
  }
  return result;
}
