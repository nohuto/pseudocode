/*
 * XREFs of RcFrameConsolidation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     KeCheckStackAndTargetAddress
 *     KeKernelShadowStackRestoreContext
 */

void __fastcall RcFrameConsolidation(
        struct _EXCEPTION_RECORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        unsigned __int64 a19)
{
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF
  void *v21; // [rsp+F8h] [rbp+F8h]

  v21 = (void *)((__int64 (__fastcall *)(struct _EXCEPTION_RECORD *, __int64, __int64, __int64))a1->ExceptionInformation[0])(
                  a1,
                  a2,
                  a3,
                  a4);
  if ( (a6 & 0xFFFFFF3F) == 0x10000F )
  {
    _mm_setcsr(HIDWORD(a6));
    KeCheckStackAndTargetAddress((signed __int64)v21, a19);
    if ( (KiKernelCetEnabled & 1) != 0 )
    {
      __asm { rdsspq  rdx }
      KeKernelShadowStackRestoreContext((__int64)&retaddr, _RDX, 0LL);
    }
    retaddr = v21;
    _disable();
    __asm { iretq }
  }
  JUMPOUT(0x14042D705LL);
}
