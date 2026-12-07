/*
 * XREFs of ?GetInputProcessContext@CTouchProcessor@@AEAAPEAUtagPROCESSINFO@@PEAX@Z
 * Callers:
 *     ?BuildManipulationInputInfo@CTouchProcessor@@QEAAXPEAUtagMANIPULATION_INPUT_INFO@@IPEBUCPointerInputFrame@@@Z
 *     ?UpdateInputCaptureAndGetTarget@CTouchProcessor@@QEAA?AVCInputDest@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAUCInputPointerNode@@IPEAGPEAIK@Z
 * Callees:
 *     HMValidateHandleNoSecure
 */

struct tagPROCESSINFO *__fastcall CTouchProcessor::GetInputProcessContext(CTouchProcessor *this, void *a2, __int64 a3)
{
  int v3; // edi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax

  v3 = (int)a2;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(this, a2, a3);
  v5 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v6 = HMValidateHandleNoSecure(v3, 19);
  v7 = v6;
  if ( v6 )
  {
    v8 = *(_QWORD *)(v6 + 472);
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 360) & 8) != 0 )
      {
        v9 = *(_QWORD *)(v7 + 384);
        if ( v9 )
        {
          return *(struct tagPROCESSINFO **)(v9 + 88);
        }
      }
    }
  }
  return (struct tagPROCESSINFO *)v5;
}
