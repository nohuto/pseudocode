/*
 * XREFs of VerifierIoConnectInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExFreePoolWithTag
 *     ViCtxAllocateIsrContext
 */

__int64 __fastcall VerifierIoConnectInterrupt(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        int a8,
        char a9,
        __int64 a10,
        char a11)
{
  void *v11; // rbx
  _QWORD *v13; // r11
  __int64 (__fastcall *v14)(); // rdi
  _QWORD *IsrContext; // rax
  int v18; // edi

  v11 = 0LL;
  v13 = (_QWORD *)a3;
  v14 = (__int64 (__fastcall *)())a2;
  if ( (VfRuleClasses & 0x800) != 0 && ViCtxInitializedIsrStateBlocks )
  {
    IsrContext = ViCtxAllocateIsrContext(a2, a3, 0LL);
    v11 = IsrContext;
    if ( !IsrContext )
    {
      return 3221225626LL;
    }
    v14 = ViCtxIsr;
    v13 = IsrContext;
  }
  v18 = ((__int64 (__fastcall *)(__int64, __int64 (__fastcall *)(), _QWORD *, __int64, int, char, char, int, char, __int64, char))pXdvIoConnectInterrupt)(
          a1,
          v14,
          v13,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10,
          a11);
  if ( v18 < 0 )
  {
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
  }
  return (unsigned int)v18;
}
