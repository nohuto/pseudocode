/*
 * XREFs of ?NotifyDwm@CSwapChainProp@@QEAAHQEAUtagWND@@@Z
 * Callers:
 *     UserRemoveWindowedSwapChain
 *     UserSetWindowedSwapChain
 *     zzzComposeDesktop
 * Callees:
 *     DwmAsyncDxBindSwapChain
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CSwapChainProp::NotifyDwm(CSwapChainProp *this, struct tagWND *const a2)
{
  struct tagWND *v2; // rax
  unsigned int v3; // ebx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rdi
  void *v9; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = (struct tagWND *)*((_QWORD *)this + 2);
  v3 = 0;
  if ( v2 && v2 != a2 )
  {
    LODWORD(v11) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 54);
  }
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a2) )
  {
    v6 = *((_QWORD *)this + 3);
    v7 = 0LL;
    v11 = 0LL;
    if ( v6 )
    {
      if ( (int)DxgkOpenDwmHandleForCompositionObjectReference(v6, (__int64)&v11) < 0 )
      {
        return v3;
      }
      v7 = v11;
    }
    if ( a2 )
    {
      v8 = *(_QWORD *)a2;
    }
    else
    {
      v8 = 0LL;
    }
    v9 = (void *)ReferenceDwmApiPort(v6);
    LOBYTE(v3) = (int)DwmAsyncDxBindSwapChain(v9, v8, v7) >= 0;
  }
  return v3;
}
