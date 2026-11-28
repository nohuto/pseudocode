/*
 * XREFs of ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180003AD0
 * Callers:
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x18000A250 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B300 (-Initialize@CPenSession@@QEAAHXZ.c)
 * Callees:
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x18000E750 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x180022B4C (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     WPP_SF_sSd @ 0x180022E4C (WPP_SF_sSd.c)
 */

HANDLE __fastcall CreateEventInSession(unsigned int a1, PCWSTR SourceString, __int64 a3, int a4, int a5, void *a6)
{
  void *v9; // rbx
  unsigned int v10; // r8d
  NTSTATUS v11; // eax
  int v12; // r8d
  HANDLE result; // rax
  HANDLE EventHandle; // [rsp+30h] [rbp-68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-60h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-50h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      16LL,
      &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      "PENSERVICE_CreateEventInSession");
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
    v11 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, (EVENT_TYPE)(a4 == 0), 0);
    if ( v11 < 0 )
    {
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
        WPP_SF_sSd(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          17,
          v12,
          (unsigned int)"PENSERVICE_CreateEventInSession",
          (__int64)SourceString,
          v11);
      EventHandle = 0LL;
    }
    NtClose(v9);
  }
  result = EventHandle;
  if ( !EventHandle )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
      WPP_SF_s(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        18LL,
        &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
        "PENSERVICE_CreateEventInSession");
    result = OpenEventInSession(a1, SourceString, v10);
    EventHandle = result;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      19LL,
      &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      "PENSERVICE_CreateEventInSession");
    return EventHandle;
  }
  return result;
}
