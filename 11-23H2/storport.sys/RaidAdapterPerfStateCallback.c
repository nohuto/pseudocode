/*
 * XREFs of RaidAdapterPerfStateCallback
 * Callers:
 *     <none>
 * Callees:
 *     RaCallMiniportAdapterControl
 */

void __fastcall RaidAdapterPerfStateCallback(_QWORD *Context, ULONG Component, BOOLEAN Succeeded, PVOID RequestContext)
{
  __int64 v5; // rax

  RaCallMiniportAdapterControl((__int64)(Context + 42));
  v5 = Context[612];
  if ( v5 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)(v5 + 120), 0);
  }
}
