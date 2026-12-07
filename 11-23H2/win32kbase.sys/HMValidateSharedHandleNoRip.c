/*
 * XREFs of HMValidateSharedHandleNoRip
 * Callers:
 *     ?HandleCapture_MakeNoMouseOwner@CMouseProcessor@@AEAA_NAEBVCInputDest@@AEBVCButtonEvent@1@_JUtagPOINT@@I@Z
 *     ?rimSetPointerDeviceOutputConfig@@YAXPEAURIMDEV@@PEAUtagHID_POINTER_DEVICE_INFO@@PEAVCLockedInputSpace@@PEAVCLockedInputSpaceRegion@@@Z
 *     ?UpdateWindowTreeDpiAwareness@@YAXPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 *     GuessMonitorOverrideForCoordinateConversions
 *     RIMIDECreatePointerDeviceInfo
 *     rimInUserCritCreatePointerDeviceInfo
 *     RIMVirtCreatePointerDeviceInfo
 *     TransformRectBetweenCoordinateSpaces
 * Callees:
 *     <none>
 */

__int64 __fastcall HMValidateSharedHandleNoRip(int a1)
{
  __int16 v1; // r8d^2
  __int64 v2; // rbx
  unsigned int v3; // ecx
  _QWORD *v4; // r14
  char *v5; // rdi
  __int64 v6; // rsi
  __int16 v7; // r8

  v1 = HIWORD(a1);
  v2 = 0LL;
  if ( (unsigned __int64)(unsigned __int16)a1 < *((_QWORD *)gpsi + 1) )
  {
    v3 = dword_1C0285EB0 * (unsigned __int16)a1;
    v4 = gpKernelHandleTable;
    v5 = (char *)qword_1C0285EA8 + v3;
    v6 = 3 * ((__int64)v3 >> 5);
    v7 = v1 & 0x7FFF;
    if ( ((v1 & 0x7FFF) == *((_WORD *)v5 + 13) || v7 == 0x7FFF || !v7 && PsGetCurrentProcessWow64Process())
      && (v5[25] & 1) == 0
      && v5[24] == 12 )
    {
      return v4[v6];
    }
  }
  return v2;
}
