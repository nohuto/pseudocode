/*
 * XREFs of PopFxNotifySystemStateTransition
 * Callers:
 *     PopHandleNextState
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall PopFxNotifySystemStateTransition(struct _KPRCB *a1, char a2, int a3)
{
  _POP_FX_DEVICE *FxDevice; // r9
  _POP_FX_PLUGIN *Plugin; // rax
  PEPHANDLE__ *PluginHandle; // rcx
  __int64 v6; // rdx
  int *v7; // r8
  int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF

  FxDevice = a1->PowerState.FxDevice;
  if ( FxDevice )
  {
    Plugin = FxDevice->Plugin;
    PluginHandle = FxDevice->PluginHandle;
    if ( Plugin )
    {
      if ( Plugin->AcceptProcessorNotification )
      {
        if ( a2 )
        {
          v8 = a3;
          v6 = 39LL;
          v7 = &v8;
        }
        else
        {
          v9 = a3;
          v6 = 40LL;
          v7 = &v9;
        }
        Plugin->AcceptProcessorNotification(PluginHandle, v6, v7);
      }
    }
  }
}
