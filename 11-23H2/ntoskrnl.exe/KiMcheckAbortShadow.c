/*
 * XREFs of KiMcheckAbortShadow
 * Callers:
 *     <none>
 * Callees:
 *     KiMcheckAbort
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall KiMcheckAbortShadow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 KernelDirectoryTableBase; // rdx
  unsigned __int64 retaddr; // [rsp+0h] [rbp+0h]

  __readmsr(0xC0000101);
  __writemsr(0xC0000101, retaddr);
  v4 = __readcr3();
  KernelDirectoryTableBase = KeGetPcr()->Prcb.KernelDirectoryTableBase;
  if ( v4 != KernelDirectoryTableBase && !_bittest(MK_FP(__GS__, 40984LL), 1u) )
  {
    __writecr3(KernelDirectoryTableBase);
  }
  KiMcheckAbort(a1, a2, a3, a4);
}
