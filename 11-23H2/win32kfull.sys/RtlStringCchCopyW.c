/*
 * XREFs of ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 * Callers:
 *     ?cjGetLogicalColorSpace@@YAHPEAXH0@Z
 *     ?FindMirrorDriver@@YAJPEBGPEAU_DISPLAY_DEVICEW@@@Z
 *     ?GetDefaultWallpaperName@@YAXPEAGI@Z
 *     ?ReadPointerDeviceCfgStringSetting@@YAJPEAXPEBGPEAGK@Z
 *     ?SetHighContrastWorker@@YAHPEAUtagINTERNALSETHIGHCONTRAST@@HPEAH@Z
 *     ?UmfdEscEngGetFilePath@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?xxxGetWorkAreasFromShell@@YA_NXZ
 *     _GetWOWClass
 *     _RegisterDManipHook
 *     _RegisterUserApiHook
 *     _SetDisplayMapping
 *     LoadWallpaperFilenameFromRegistry
 *     NtUserFindWindowEx
 *     NtUserGetDManipHookInitFunction
 *     NtUserShutdownBlockReasonCreate
 *     NtUserShutdownBlockReasonQuery
 *     UserGetHipDeviceInfo
 *     xxxSendShutdownData
 *     xxxSetDeskWallpaper
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     RtlStringCopyWorkerW
 */

NTSTATUS __fastcall RtlStringCchCopyW(unsigned __int16 *a1, size_t a2, size_t *a3)
{
  NTSTATUS result; // eax
  size_t v4; // [rsp+20h] [rbp-18h]

  if ( a2 - 1 <= 0x7FFFFFFE )
  {
    return RtlStringCopyWorkerW(a1, a2, a3, (STRSAFE_PCNZWCH)a3, v4);
  }
  result = STATUS_INVALID_PARAMETER;
  if ( a2 )
  {
    *a1 = 0;
  }
  return result;
}
