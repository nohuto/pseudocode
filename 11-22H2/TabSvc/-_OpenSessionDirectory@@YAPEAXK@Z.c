/*
 * XREFs of ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x18000ED70
 * Callers:
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180003700 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AAF0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B920 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x1800213EC (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x18002156C (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000EE80 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180010520 (__security_check_cookie.c)
 *     memset_0 @ 0x18001144E (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001C78C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_sS @ 0x18001ED24 (WPP_SF_sS.c)
 *     WPP_SF_sd @ 0x18001EE9C (WPP_SF_sd_ea_18001EE9C.c)
 */

HANDLE __fastcall _OpenSessionDirectory(unsigned int a1)
{
  NTSTATUS v2; // eax
  HANDLE FileHandle; // [rsp+30h] [rbp-278h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-270h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-260h] BYREF
  WCHAR SourceString[264]; // [rsp+80h] [rbp-228h] BYREF

  FileHandle = 0LL;
  memset_0(SourceString, 0, 0x208uLL);
  if ( a1 )
    StringCchPrintfW((unsigned __int16 *)SourceString, 0x104uLL, L"\\Sessions\\%d\\BaseNamedObjects", a1);
  else
    StringCchCopyW((unsigned __int16 *)SourceString, 0x104uLL, L"\\BaseNamedObjects");
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      (unsigned int)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      (unsigned int)"PENSERVICE__OpenSessionDirectory",
      (__int64)SourceString);
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenDirectoryObject(&FileHandle, 4u, &ObjectAttributes);
  if ( v2 >= 0 )
    return FileHandle;
  FileHandle = 0LL;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
      (unsigned int)"PENSERVICE__OpenSessionDirectory",
      v2);
    return FileHandle;
  }
  return 0LL;
}
