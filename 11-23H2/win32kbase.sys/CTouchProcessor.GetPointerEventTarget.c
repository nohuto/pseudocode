/*
 * XREFs of ?GetPointerEventTarget@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?IsPointerWindowFrameMessage@CTouchProcessor@@QEAAH_KPEAUHWND__@@I_JH@Z
 * Callees:
 *     ?GetPointerCapture@CTouchProcessor@@AEAAX_KHPEAPEAVCInputDest@@PEAH@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::GetPointerEventTarget(
        struct _KTHREAD **this,
        const struct CPointerInfoNode *a2,
        HWND *a3)
{
  struct tagTHREADINFO *v6; // rax
  int v7; // r8d
  CInputDest *v9; // [rsp+50h] [rbp+8h] BYREF

  if ( this[5] != KeGetCurrentThread() )
  {
    LODWORD(v9) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15832);
  }
  if ( (*(_DWORD *)a2 & 0x100) == 0 )
  {
    LODWORD(v9) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15844);
  }
  v9 = 0LL;
  if ( (*((_DWORD *)PtiCurrentShared() + 320) & 0x2000) != 0
    || (v6 = PtiCurrentShared(), v7 = 0, (*((_DWORD *)v6 + 321) & 0x40) != 0) )
  {
    v7 = 1;
  }
  CTouchProcessor::GetPointerCapture((CTouchProcessor *)this, *((_QWORD *)a2 + 2), v7, &v9, 0LL);
  if ( v9 )
  {
    *a3 = CInputDest::GetWindowHandle(v9);
  }
  else
  {
    *a3 = (HWND)*((_QWORD *)a2 + 24);
  }
  return 1LL;
}
