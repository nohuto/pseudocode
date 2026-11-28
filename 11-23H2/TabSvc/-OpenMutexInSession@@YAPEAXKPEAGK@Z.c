/*
 * XREFs of ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x180022CCC
 * Callers:
 *     ?OpenProcessMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x180021918 (-OpenProcessMutexInSession@CPenProcess@@AEAAPEAXXZ.c)
 * Callees:
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x18000E750 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     WPP_SF_sSd @ 0x180022E4C (WPP_SF_sSd.c)
 */

HANDLE __fastcall OpenMutexInSession(unsigned int a1, PCWSTR SourceString)
{
  HANDLE v4; // rbx
  NTSTATUS v5; // eax
  int v6; // r8d
  struct _GUID *v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE MutantHandle; // [rsp+98h] [rbp+28h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      12LL,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      (__int64)"PENSERVICE_OpenMutexInSession");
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
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
        WPP_SF_sSd(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          13,
          v6,
          (unsigned int)"PENSERVICE_OpenMutexInSession",
          (__int64)SourceString,
          v5);
      MutantHandle = 0LL;
    }
    NtClose(v4);
  }
  if ( MutantHandle )
    goto LABEL_15;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control )
    return MutantHandle;
  if ( (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      14LL,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      (__int64)"PENSERVICE_OpenMutexInSession");
LABEL_15:
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v7[1].Data1,
      15LL,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      (__int64)"PENSERVICE_OpenMutexInSession");
  return MutantHandle;
}
