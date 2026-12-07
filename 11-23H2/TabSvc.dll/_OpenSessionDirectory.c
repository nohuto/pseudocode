/*
 * XREFs of ?_OpenSessionDirectory@@YAPEAXK@Z
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z
 *     ?Initialize@CPenSession@@QEAAHXZ
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_sd
 *     WPP_SF_sS
 */

HANDLE __fastcall _OpenSessionDirectory(unsigned int a1)
{
  NTSTATUS v2; // eax
  __int64 v4; // [rsp+20h] [rbp-288h]
  HANDLE FileHandle; // [rsp+30h] [rbp-278h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-270h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-260h] BYREF
  WCHAR SourceString[264]; // [rsp+80h] [rbp-228h] BYREF

  FileHandle = 0LL;
  memset_0(SourceString, 0, 0x208uLL);
  if ( a1 )
  {
    StringCchPrintfW(SourceString, 260LL, L"\\Sessions\\%d\\BaseNamedObjects", a1);
  }
  else
  {
    StringCchCopyW(SourceString, 0x104uLL, (size_t *)L"\\BaseNamedObjects");
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sS(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0xAu,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      "PENSERVICE__OpenSessionDirectory",
      SourceString);
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenDirectoryObject(&FileHandle, 4u, &ObjectAttributes);
  if ( v2 >= 0 )
  {
    return FileHandle;
  }
  FileHandle = 0LL;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    LODWORD(v4) = v2;
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0xBu,
      (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      "PENSERVICE__OpenSessionDirectory",
      v4);
    return FileHandle;
  }
  return 0LL;
}
