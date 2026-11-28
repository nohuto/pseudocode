/*
 * XREFs of ?UpdateMultiWindowVisual@CDCompMultiWindowThumbnail@@UEAAJPEAPEAUHWND__@@I0IK@Z @ 0x180210480
 * Callers:
 *     ?RuntimeClassInitialize@CDCompTaskGroupThumbnail_Legacy@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAPEAU4@I@Z @ 0x18020E680 (-RuntimeClassInitialize@CDCompTaskGroupThumbnail_Legacy@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND.c)
 *     ?UpdateIncludedWindows@CDCompVirtualDesktopThumbnail@@UEAAJPEAPEAUHWND__@@I0I@Z @ 0x180210420 (-UpdateIncludedWindows@CDCompVirtualDesktopThumbnail@@UEAAJPEAPEAUHWND__@@I0I@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CDCompMultiWindowThumbnail::UpdateMultiWindowVisual(
        CDCompMultiWindowThumbnail *this,
        HWND *a2,
        __int64 a3,
        HWND *a4,
        unsigned int a5,
        unsigned int a6)
{
  int updated; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  updated = DwmpUpdateSharedMultiWindowVisual(
              *((_QWORD *)this + 77),
              a2,
              a3,
              a4,
              a5,
              (char *)this + 600,
              (char *)this + 48,
              a6);
  v7 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAAF,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)updated);
  return v7;
}
