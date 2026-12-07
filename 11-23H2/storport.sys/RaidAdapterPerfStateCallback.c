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
  _DWORD v6[3]; // [rsp+20h] [rbp-28h] BYREF
  BOOLEAN v7; // [rsp+2Ch] [rbp-1Ch]
  __int16 v8; // [rsp+2Dh] [rbp-1Bh]
  char v9; // [rsp+2Fh] [rbp-19h]
  PVOID v10; // [rsp+30h] [rbp-18h]

  v6[2] = Component;
  v7 = Succeeded;
  v8 = 0;
  v9 = 0;
  v6[0] = 1;
  v6[1] = 24;
  v10 = RequestContext;
  RaCallMiniportAdapterControl((__int64)(Context + 42), 15LL, (__int64)v6);
  v5 = Context[612];
  if ( v5 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)(v5 + 120), 0);
  }
}
