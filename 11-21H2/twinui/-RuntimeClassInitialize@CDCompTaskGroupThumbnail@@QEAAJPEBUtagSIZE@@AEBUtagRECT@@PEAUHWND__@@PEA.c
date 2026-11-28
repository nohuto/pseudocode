/*
 * XREFs of ?RuntimeClassInitialize@CDCompTaskGroupThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAPEAU4@I@Z @ 0x1801F29AC
 * Callers:
 *     ??$MakeAndInitialize@VCDCompTaskGroupThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU4@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVCDCompTaskGroupThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU6@AEAI@Z @ 0x1801EA27C (--$MakeAndInitialize@VCDCompTaskGroupThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@A.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RuntimeClassInitialize@CDCompMultiWindowThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@W4MultiWindowThumbnailOptions@@@Z @ 0x1801F22B0 (-RuntimeClassInitialize@CDCompMultiWindowThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@P.c)
 *     ?UpdateMultiWindowVisual@CDCompMultiWindowThumbnail@@UEAAJPEAPEAUHWND__@@I0IK@Z @ 0x1801F4A90 (-UpdateMultiWindowVisual@CDCompMultiWindowThumbnail@@UEAAJPEAPEAUHWND__@@I0IK@Z.c)
 */

__int64 __fastcall CDCompTaskGroupThumbnail::RuntimeClassInitialize(
        CDCompTaskGroupThumbnail *this,
        struct tagSIZE *a2,
        const struct tagRECT *a3,
        __int64 a4,
        struct IDCompThumbnailParent *a5,
        struct ISwitchThumbnailDeviceManager *a6,
        struct ISwitchThumbnailFactory *a7,
        HWND *a8,
        unsigned int a9)
{
  int updated; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  updated = CDCompMultiWindowThumbnail::RuntimeClassInitialize((__int64)this, a2, (__int64)a3, a4, a5, a6, a7, 1);
  if ( updated < 0 )
  {
    v11 = 2851LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = CDCompMultiWindowThumbnail::UpdateMultiWindowVisual(this, a8, a9, 0LL, 0, 2u);
  if ( updated < 0 )
  {
    v11 = 2852LL;
    goto LABEL_5;
  }
  return (unsigned int)updated;
}
