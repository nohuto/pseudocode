/*
 * XREFs of ?Initialize@CImmersiveWindowFactoryBase@@UEAAJPEAUIImmersiveMonitor@@PEBG@Z @ 0x1801DF840
 * Callers:
 *     <none>
 * Callees:
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18004F7A0 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::Initialize(
        unsigned __int16 **this,
        struct IImmersiveMonitor *a2,
        IMalloc *a3)
{
  __int64 result; // rax

  result = CoAllocString(a3, this + 8);
  if ( (int)result >= 0 )
    return (*((__int64 (__fastcall **)(char *, struct IImmersiveMonitor *, _QWORD))*(this - 9) + 9))(
             (char *)this - 72,
             a2,
             0LL);
  return result;
}
