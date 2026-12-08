/*
 * XREFs of ?OpenMutexInSession@@YAPEAXKPEAGK@Z
 * Callers:
 *     ?OpenProcessMutexInSession@CPenProcess@@AEAAPEAXXZ
 * Callees:
 *     ?_OpenSessionDirectory@@YAPEAXK@Z
 *     WPP_SF_s
 *     WPP_SF_sSd
 */

HANDLE __fastcall OpenMutexInSession(unsigned int a1, PCWSTR SourceString)
{
  HANDLE v4; // rbx
  NTSTATUS v5; // eax
  __int64 v6; // r8
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE MutantHandle; // [rsp+98h] [rbp+28h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0xCu,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      "PENSERVICE_OpenMutexInSession");
  }
  MutantHandle = 0LL;
  v4 = _OpenSessionDirectory(a1);
  if ( v4 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = v4;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = NtOpenMutant(&MutantHandle, 0x100000u, &ObjectAttributes);
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
      {
        WPP_SF_sSd(WPP_GLOBAL_Control->Logger, 0xDu, v6, "PENSERVICE_OpenMutexInSession", SourceString, v5);
      }
      MutantHandle = 0LL;
    }
    NtClose(v4);
  }
  if ( MutantHandle )
  {
    goto LABEL_15;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    return MutantHandle;
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0xEu,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      "PENSERVICE_OpenMutexInSession");
LABEL_15:
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v7->Logger,
      0xFu,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      "PENSERVICE_OpenMutexInSession");
  }
  return MutantHandle;
}
