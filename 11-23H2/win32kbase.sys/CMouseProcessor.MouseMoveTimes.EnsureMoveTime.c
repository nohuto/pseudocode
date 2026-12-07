/*
 * XREFs of ?EnsureMoveTime@MouseMoveTimes@CMouseProcessor@@QEAAXXZ
 * Callers:
 *     ?PostMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@PEBU_InputDeviceHandle@@AEBUtagLOGICALPOINT@@W4PostMouseMoveOptions@@PEAU_mouseCursorEvent@@@Z
 *     ?PostMouseMoveToQ@CMouseProcessor@@AEAAXPEAUtagQ@@AEBUtagLOGICALPOINT@@@Z
 * Callees:
 *     ?Now@EventTime@CMouseProcessor@@SA?AU12@XZ
 */

void __fastcall CMouseProcessor::MouseMoveTimes::EnsureMoveTime(LARGE_INTEGER *this, __int64 a2)
{
  LARGE_INTEGER *v3; // rax
  LARGE_INTEGER v4[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !this[1].QuadPart )
  {
    this->QuadPart = 0LL;
  }
  if ( !this->QuadPart )
  {
    v3 = CMouseProcessor::EventTime::Now(v4, a2);
    *(_OWORD *)&this->LowPart = *(_OWORD *)&v3->LowPart;
    this[2] = v3[2];
  }
}
