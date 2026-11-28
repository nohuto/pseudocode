/*
 * XREFs of ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x180035A74
 * Callers:
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180002B00 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 * Callees:
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180003030 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     WPP_SF_s @ 0x180030C58 (WPP_SF_s.c)
 *     WPP_SF_sSd @ 0x180035C04 (WPP_SF_sSd.c)
 */

HANDLE __fastcall OpenEventInSession(unsigned int a1, PCWSTR SourceString)
{
  HANDLE v4; // rbx
  NTSTATUS v5; // eax
  int v6; // r8d
  struct _GUID *v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE EventHandle; // [rsp+98h] [rbp+28h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      20LL,
      (__int64)&WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
      (__int64)"PENSERVICE_OpenEventInSession");
  EventHandle = 0LL;
  v4 = _OpenSessionDirectory(a1);
  if ( v4 )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, SourceString);
    *(&ObjectAttributes.Length + 1) = 0;
    memset(&ObjectAttributes.Attributes, 0, 24);
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = v4;
    v5 = NtOpenEvent(&EventHandle, 0x1F0003u, &ObjectAttributes);
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
        WPP_SF_sSd(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          21,
          v6,
          (unsigned int)"PENSERVICE_OpenEventInSession",
          (__int64)SourceString,
          v5);
      EventHandle = 0LL;
    }
    NtClose(v4);
  }
  if ( EventHandle )
    goto LABEL_15;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control )
    return EventHandle;
  if ( (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      22LL,
      (__int64)&WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
      (__int64)"PENSERVICE_OpenEventInSession");
LABEL_15:
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v7[1].Data1,
      23LL,
      (__int64)&WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
      (__int64)"PENSERVICE_OpenEventInSession");
  return EventHandle;
}
