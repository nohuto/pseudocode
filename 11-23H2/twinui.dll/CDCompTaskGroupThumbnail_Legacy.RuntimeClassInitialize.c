/*
 * XREFs of ?RuntimeClassInitialize@CDCompTaskGroupThumbnail_Legacy@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAPEAU4@I@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDCompTaskGroupThumbnail_Legacy@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU4@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVCDCompTaskGroupThumbnail_Legacy@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU6@AEAI@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CDCompMultiWindowThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@W4MultiWindowThumbnailOptions@@@Z
 *     ?UpdateMultiWindowVisual@CDCompMultiWindowThumbnail@@UEAAJPEAPEAUHWND__@@I0IK@Z
 */

__int64 __fastcall CDCompTaskGroupThumbnail_Legacy::RuntimeClassInitialize(
        CDCompTaskGroupThumbnail_Legacy *this,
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
  __int64 v13; // [rsp+40h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  updated = CDCompMultiWindowThumbnail::RuntimeClassInitialize((__int64)this, a2, (__int64)a3, a4, a5, a6, a7, 1, v13);
  if ( updated < 0 )
  {
    v11 = 2843LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = CDCompMultiWindowThumbnail::UpdateMultiWindowVisual(this, a8, a9, 0LL);
  if ( updated < 0 )
  {
    v11 = 2844LL;
    goto LABEL_5;
  }
  return (unsigned int)updated;
}
