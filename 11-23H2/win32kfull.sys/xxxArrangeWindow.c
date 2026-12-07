/*
 * XREFs of ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 * Callers:
 *     xxxHandleNCMouseGuys
 *     xxxProcessEventMessage
 * Callees:
 *     ?ArrangeActionCompatibleWithStyle@@YAHPEAUtagWND@@W4_WARR_ACTIONS@@@Z
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NPEBUtagDESKTOP@@K@Z
 *     ?EvaluateArrangeState@@YA?AW4_WARR_STATES@@PEAUtagWND@@@Z
 *     ?IsSupported@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?xxxApplyArrangeAction@@YAXPEAUtagWND@@W4_WARR_STATES@@W4_WARR_ACTIONS@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall xxxArrangeWindow(ShellWindowManagement **a1, const struct tagWND *a2)
{
  int v2; // edi
  __int64 v4; // rax
  __int64 v5; // rsi
  int v6; // edi
  int v7; // r8d

  v2 = (int)a2;
  LOBYTE(v4) = WindowArrangement::IsSupported((WindowArrangement *)a1, a2);
  if ( (_BYTE)v4 )
  {
    LOBYTE(v4) = v2 - 16;
    if ( (unsigned int)(v2 - 16) <= 7 )
    {
      if ( *(_DWORD *)*gpDispInfo > 1u || (LOBYTE(v4) = v2 - 22, (unsigned int)(v2 - 22) > 1) )
      {
        if ( v2 != 18
          || (LOBYTE(v4) = ShellWindowManagement::BehaviorEnabled(a1[3], (const struct tagDESKTOP *)2), !(_BYTE)v4) )
        {
          LODWORD(v4) = EvaluateArrangeState((__int64)a1);
          v5 = (int)v4;
          if ( (_DWORD)v4 != 6 )
          {
            v4 = (unsigned int)(v2 - 16);
            v6 = *((_DWORD *)&unk_1C03155C0 + 10 * v4 + v5 + 4);
            if ( v6 != 8 )
            {
              if ( (*((_DWORD *)&unk_1C03155C0 + 10 * v4 + 3) & 1) == 0 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7324);
              }
              LODWORD(v4) = ArrangeActionCompatibleWithStyle((__int64)a1, v6);
              if ( (_DWORD)v4 )
              {
                xxxApplyArrangeAction((struct tagWND *)a1, (struct tagWND *)(unsigned int)v5, v6);
                if ( (unsigned int)EvaluateArrangeState((__int64)a1) - 1 <= 2 )
                {
                  v7 = 1;
LABEL_16:
                  LOBYTE(v4) = NotifyShell::ArrangementCompleted((const struct tagWND *)a1, 0LL, v7);
                  return v4;
                }
                LOBYTE(v4) = v5 - 1;
                if ( (unsigned int)(v5 - 1) <= 2 )
                {
                  v7 = 2;
                  goto LABEL_16;
                }
              }
            }
          }
        }
      }
    }
  }
  return v4;
}
