/*
 * XREFs of ?OpenEventInSession@@YAPEAXKPEAGK@Z
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z
 *     ?Initialize@CPenSession@@QEAAHXZ
 * Callees:
 *     ?_OpenSessionDirectory@@YAPEAXK@Z
 *     WPP_SF_s
 *     WPP_SF_sSd
 */

HANDLE __fastcall OpenEventInSession(unsigned int a1, PCWSTR SourceString)
{
  HANDLE v4; // rbx
  NTSTATUS v5; // eax
  __int64 v6; // r8
  struct _GUID *v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE EventHandle; // [rsp+98h] [rbp+28h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x14u,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      "PENSERVICE_OpenEventInSession");
  }
  EventHandle = 0LL;
  v4 = _OpenSessionDirectory(a1);
  if ( v4 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = v4;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = NtOpenEvent(&EventHandle, 0x1F0003u, &ObjectAttributes);
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
      {
        WPP_SF_sSd(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          0x15u,
          v6,
          "PENSERVICE_OpenEventInSession",
          SourceString,
          v5);
      }
      EventHandle = 0LL;
    }
    NtClose(v4);
  }
  if ( EventHandle )
  {
    goto LABEL_15;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control )
  {
    return EventHandle;
  }
  if ( (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x16u,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      "PENSERVICE_OpenEventInSession");
LABEL_15:
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&v7[1].Data1,
      0x17u,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      "PENSERVICE_OpenEventInSession");
  }
  return EventHandle;
}
