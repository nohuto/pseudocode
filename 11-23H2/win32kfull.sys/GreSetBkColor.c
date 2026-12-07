/*
 * XREFs of GreSetBkColor
 * Callers:
 *     ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     ?xxxDrawSwitchWndHilite@@YAXPEAUtagSwitchWndInfo@@PEAUHDC__@@HHH@Z
 *     ?xxxTooltipRender@@YAXPEAUtagTOOLTIPWND@@PEAUHDC__@@@Z
 *     BltColor
 *     BltIcon
 *     DrawPushButton
 *     FinalUserInit
 *     RecolorDeskPattern
 *     SfnINLPKDRAWSWITCHWND
 *     xxxDrawCaptionTemp
 *     xxxDrawMenuItem
 *     xxxDrawState
 *     xxxPSMTextOut
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreSetBkColor(__int64 a1, int a2)
{
  unsigned int v4; // esi
  __int64 v5; // rax
  int v6; // edi
  __int64 v7; // rax
  _QWORD v9[4]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v10[2]; // [rsp+40h] [rbp-28h] BYREF

  v4 = -1;
  XDCOBJ::XDCOBJ((XDCOBJ *)v9);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v10);
  XDCOBJ::vLock((XDCOBJ *)v9, a1);
  if ( v9[0] )
  {
    v5 = *(_QWORD *)(v9[0] + 976LL);
    v4 = *(_DWORD *)(v5 + 180);
    *(_DWORD *)(v5 + 180) = a2;
    v6 = a2 & 0x13FFFFFF;
    v7 = v9[0];
    if ( v6 != v4 )
    {
      *(_DWORD *)(*(_QWORD *)(v9[0] + 976LL) + 176LL) = v6;
      *(_DWORD *)(*(_QWORD *)(v9[0] + 976LL) + 152LL) |= 0xBu;
      v7 = v9[0];
    }
    if ( v7 )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v9);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v10);
  return v4;
}
