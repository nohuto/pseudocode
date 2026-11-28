/*
 * XREFs of ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x1800213EC
 * Callers:
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180003700 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AAF0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B920 (-Initialize@CPenSession@@QEAAHXZ.c)
 * Callees:
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x18000ED70 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     WPP_SF_sSd @ 0x1800216EC (WPP_SF_sSd.c)
 */

HANDLE __fastcall OpenEventInSession(unsigned int a1, PCWSTR SourceString)
{
  HANDLE v4; // rbx
  NTSTATUS v5; // eax
  int v6; // r8d
  _UNKNOWN **v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE EventHandle; // [rsp+98h] [rbp+28h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      20LL,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      (__int64)"PENSERVICE_OpenEventInSession");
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
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_sSd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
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
  v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
    return EventHandle;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      22LL,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      (__int64)"PENSERVICE_OpenEventInSession");
LABEL_15:
    v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x10) != 0 )
    WPP_SF_s(
      (__int64)v7[2],
      23LL,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      (__int64)"PENSERVICE_OpenEventInSession");
  return EventHandle;
}
