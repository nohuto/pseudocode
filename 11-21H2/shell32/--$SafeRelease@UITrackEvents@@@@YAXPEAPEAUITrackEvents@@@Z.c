/*
 * XREFs of ??$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z @ 0x1800EBA04
 * Callers:
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x18004C454 (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x18004C898 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x18004D734 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18005F554 (--1CDefView@@EEAA@XZ.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800C25B0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ??1CControlPanelDataWorkItem@@MEAA@XZ @ 0x1800FA85C (--1CControlPanelDataWorkItem@@MEAA@XZ.c)
 *     ??1CMetadataExtractorWorkItem@@MEAA@XZ @ 0x1804808E8 (--1CMetadataExtractorWorkItem@@MEAA@XZ.c)
 *     ??1CPreviewTitleAreaWorkItem@@MEAA@XZ @ 0x1804852AC (--1CPreviewTitleAreaWorkItem@@MEAA@XZ.c)
 *     ??1CControlPanelIconWorkItem@@MEAA@XZ @ 0x18048B018 (--1CControlPanelIconWorkItem@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<ITrackEvents>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
