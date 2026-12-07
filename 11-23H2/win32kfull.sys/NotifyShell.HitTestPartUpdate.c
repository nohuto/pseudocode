/*
 * XREFs of ?HitTestPartUpdate@NotifyShell@@YAXAEBUtagDESKTOP@@PEAUtagWND@@H@Z
 * Callers:
 *     xxxFreeWindow
 *     xxxTrackMouseMove
 * Callees:
 *     _anonymous_namespace_::NotifyPartEnter
 *     _anonymous_namespace_::NotifyPartExit
 *     _lambda_a4faeffec317e94db02d9bdb76d95fff_::operator()
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall NotifyShell::HitTestPartUpdate(NotifyShell *this, const struct tagDESKTOP *a2, struct tagWND *a3)
{
  int v4; // esi
  __int64 v5; // rdx
  const struct tagDESKTOP *v7; // rbx
  int v8; // eax
  const struct tagDESKTOP *v9; // rcx

  v4 = (int)a3;
  v5 = *((_QWORD *)this + 24);
  if ( v5
    && (*(_BYTE *)(v5 + 320) & 1) != 0
    && !lambda_a4faeffec317e94db02d9bdb76d95fff_::operator()((__int64)this, v5, *((_DWORD *)this + 50), 1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1516);
  }
  v7 = (const struct tagDESKTOP *)*((_QWORD *)this + 24);
  if ( lambda_a4faeffec317e94db02d9bdb76d95fff_::operator()((__int64)this, (__int64)a2, v4, 0) )
  {
    v8 = *((_DWORD *)this + 50);
    if ( v7 != a2 )
    {
      goto LABEL_14;
    }
    if ( v8 == v4 )
    {
      return;
    }
    if ( v7 == a2 )
    {
      if ( v8 != v4 )
      {
        v9 = a2;
LABEL_16:
        anonymous_namespace_::NotifyPartExit((__int64)v9);
      }
    }
    else
    {
LABEL_14:
      if ( v7 )
      {
        v9 = v7;
        goto LABEL_16;
      }
    }
    anonymous_namespace_::NotifyPartEnter((__int64)a2, v4);
    return;
  }
  if ( v7 )
  {
    anonymous_namespace_::NotifyPartExit((__int64)v7);
  }
}
