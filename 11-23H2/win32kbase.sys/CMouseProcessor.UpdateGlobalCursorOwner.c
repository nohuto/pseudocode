/*
 * XREFs of ?UpdateGlobalCursorOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@AEBUtagPOINT@@PEBUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 *     UpdateGlobalCursorOwner
 * Callees:
 *     ?OnGlobalCursorOwnerComputed@UpdatePointerGraphicDevice@CMouseProcessor@@QEAA_NXZ
 *     ?PostQEventWork@CBaseProcessor@@IEAAXPEAUHWND__@@W4EventWorkId@1@I_K_J@Z
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionUpdateCursorOnMouseMove
 *     CoalesceInputSourceMouseMoves
 *     EtwTraceWakePump
 *     IsPostIAMShellHookMessageExSupported
 *     IsSetPointerSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::UpdateGlobalCursorOwner(
        CMouseProcessor *this,
        const struct CInputDest *a2,
        const struct tagPOINT *a3,
        const struct tagINPUT_MESSAGE_SOURCE *a4)
{
  _QWORD *v8; // rbx
  _QWORD *updated; // rdi
  struct tagQ *v10; // rsi
  __int64 v11; // rbx
  unsigned int v12; // r9d

  if ( !*(_DWORD *)a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5160);
  }
  if ( *((_DWORD *)a2 + 23) == 2 )
  {
    v8 = (_QWORD *)*((_QWORD *)a2 + 10);
    if ( v8 )
    {
      updated = (_QWORD *)ApiSetEditionUpdateCursorOnMouseMove((__int64)v8, (__int64)*a3);
      v10 = *(struct tagQ **)(v8[2] + 440LL);
      if ( v10 != gpqCursor )
      {
        if ( gpqCursor )
        {
          if ( *((_QWORD *)gpqCursor + 14) )
          {
            CoalesceInputSourceMouseMoves(gpqCursor, a4);
            EtwTraceWakePump(*(_QWORD *)(*((_QWORD *)gpqCursor + 14) + 16LL), 0LL, 0);
            *((_DWORD *)gpqCursor + 99) |= 0x20u;
            if ( qword_1C028D588 )
            {
              qword_1C028D588(*(_QWORD *)(*((_QWORD *)gpqCursor + 14) + 16LL), 2LL);
            }
          }
          if ( updated && *updated != *v8 )
          {
            if ( (int)IsPostIAMShellHookMessageExSupported() >= 0 && qword_1C028DFA0 )
            {
              qword_1C028DFA0(v8[3], 39LL, *v8);
            }
            v11 = updated[3];
            v12 = *(_DWORD *)(v11 + 48);
            if ( (v12 & 0xDC0) != 0 )
            {
              CBaseProcessor::PostQEventWork(3520LL, **(_QWORD **)(v11 + 192), 1u, v12, *(int *)(v11 + 200), 3520LL);
              *(_DWORD *)(v11 + 48) &= 0xFFFFF23F;
            }
          }
        }
        gpqCursor = v10;
        if ( qword_1C028E010 )
        {
          qword_1C028E010();
        }
        if ( CMouseProcessor::UpdatePointerGraphicDevice::OnGlobalCursorOwnerComputed((char *)this + 3824)
          && (int)IsSetPointerSupported() >= 0 )
        {
          if ( qword_1C028D9E8 )
          {
            qword_1C028D9E8(1LL);
          }
        }
      }
    }
  }
}
