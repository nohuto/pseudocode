/*
 * XREFs of GreGetLayout
 * Callers:
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     ?DT_DrawStr@@YAHPEAUHDC__@@HHPEBGHHIPEAUDRAWTEXTDATA@@H@Z
 *     ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z
 *     ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     BitBltSysBmp
 *     CreateCompatiblePublicDC
 *     StopFade
 *     xxxDrawCaptionTemp
 *     xxxDrawState
 *     xxxMenuWindowProc
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreGetLayout(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD v3[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v4[40]; // [rsp+40h] [rbp-28h] BYREF

  v1 = -1;
  DCOBJ::DCOBJ((DCOBJ *)v3, a1);
  if ( v3[0] )
  {
    v1 = *(_DWORD *)(*(_QWORD *)(v3[0] + 976LL) + 108LL);
    XDCOBJ::vUnlockFast((XDCOBJ *)v3);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v4);
  return v1;
}
