/*
 * XREFs of DCompHitTest
 * Callers:
 *     ?MouseSpeedHitTest@CMouseProcessor@@CA?AUtagINPUTDEST@@PEAUtagPOINT@@PEBU_SUBPIXELS@@GG_KKPEAXW4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 *     ?TouchHitTest@CTouchProcessor@@CA?AVCInputDest@@PEBUtagPOINTEREVENTINT@@W4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 * Callees:
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?SpeedHitTest@CSpatialProcessor@@SA?AVCInputDest@@PEAU_InputHitTestRequest@@PEAU_InputHitTestResult@@@Z
 *     __security_check_cookie
 */

_OWORD *__fastcall DCompHitTest(_OWORD *a1, __int64 a2, __int64 a3)
{
  _OWORD *v4; // rax
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  _DWORD v12[32]; // [rsp+20h] [rbp-98h] BYREF

  v4 = CSpatialProcessor::SpeedHitTest(v12, a2, a3);
  v5 = v4[1];
  *a1 = *v4;
  v6 = v4[2];
  a1[1] = v5;
  v7 = v4[3];
  a1[2] = v6;
  v8 = v4[4];
  a1[3] = v7;
  v9 = v4[5];
  a1[4] = v8;
  v10 = v4[6];
  a1[5] = v9;
  a1[6] = v10;
  CInputDest::SetEmpty((CInputDest *)v12);
  return a1;
}
