/*
 * XREFs of ?CheckAndSendPointerPositionEffectsUpdate@CSpatialProcessor@@IEAAXKUtagPOINT@@_KIK@Z
 * Callers:
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 *     ?UpdateInputCaptureAndGetTarget@CTouchProcessor@@QEAA?AVCInputDest@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAUCInputPointerNode@@IPEAGPEAIK@Z
 * Callees:
 *     ?CheckAndUpdateLastPointerPositionEffectsTimestamp@CSpatialProcessor@@AEAA_N_K@Z
 *     ApiSetAddMagnificationOutputTransform
 *     memset
 *     SendMessageTo
 */

void __fastcall CSpatialProcessor::CheckAndSendPointerPositionEffectsUpdate(
        CSpatialProcessor *this,
        int a2,
        struct tagPOINT a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6)
{
  _QWORD *v6; // rsi
  unsigned __int64 *v11; // rbx
  int v12; // eax
  _DWORD v13[104]; // [rsp+20h] [rbp-1B8h] BYREF

  v6 = gpInputThread;
  v11 = gpInputThread + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v11, 0);
  LODWORD(v6) = *((_DWORD *)v6 + 6);
  ExReleasePushLockSharedEx(v11, 0);
  KeLeaveCriticalRegion();
  if ( (_DWORD)v6 == 2 )
  {
    v12 = *((_DWORD *)this + 6);
    if ( v12 == a2 && (v12 != 2 || *((_DWORD *)this + 7) == a5) )
    {
      if ( CSpatialProcessor::CheckAndUpdateLastPointerPositionEffectsTimestamp(this, a4) )
      {
        memset(v13, 0, 0x198uLL);
        v13[6] = a6;
        v13[0] = 1;
        v13[2] = a2;
        *(struct tagPOINT *)&v13[3] = a3;
        v13[5] = a5;
        ApiSetAddMagnificationOutputTransform((__int64)&v13[3]);
        SendMessageTo(4LL, v13, 0x198u);
      }
    }
  }
}
