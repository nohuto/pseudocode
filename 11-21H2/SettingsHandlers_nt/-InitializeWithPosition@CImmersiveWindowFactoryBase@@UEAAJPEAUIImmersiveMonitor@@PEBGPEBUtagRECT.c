/*
 * XREFs of ?InitializeWithPosition@CImmersiveWindowFactoryBase@@UEAAJPEAUIImmersiveMonitor@@PEBGPEBUtagRECT@@@Z @ 0x1801DF8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18004F7A0 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18021DFC0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::InitializeWithPosition(
        unsigned __int16 **this,
        struct IImmersiveMonitor *a2,
        IMalloc *a3,
        const struct tagRECT *a4)
{
  __int64 result; // rax

  if ( !a4 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  result = CoAllocString(a3, this + 8);
  if ( (int)result >= 0 )
    return (*((__int64 (__fastcall **)(char *, struct IImmersiveMonitor *, const struct tagRECT *))*(this - 9) + 9))(
             (char *)this - 72,
             a2,
             a4);
  return result;
}
