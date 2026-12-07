/*
 * XREFs of ??$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z
 * Callers:
 *     ??1CCommandModuleInner@@EEAA@XZ
 *     ??1CControlPanelDataWorkItem@@MEAA@XZ
 *     ??1CControlPanelIconWorkItem@@MEAA@XZ
 *     ??1CDefView@@EEAA@XZ
 *     ??1CMetadataExtractorWorkItem@@MEAA@XZ
 *     ??1CPreviewMetadataInner@@MEAA@XZ
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ
 *     ??1CPreviewTitleAreaWorkItem@@MEAA@XZ
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<ITrackEvents>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
