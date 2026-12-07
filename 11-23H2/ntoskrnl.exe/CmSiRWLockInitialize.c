/*
 * XREFs of CmSiRWLockInitialize
 * Callers:
 *     ?SlotAllocate@?$RTL_BINARY_ARRAY@URTLP_FLS_CALLBACK_ENTRY@@$03$03@@SAKPEAU1@@Z
 *     CmFcManagerInitialize
 *     DbgkpInitializePhase0
 *     PspInitPhase0
 *     RtlHpHeapManagerInitialize
 *     RtlpHpHeapCreate
 *     SshInitialize
 *     SshpAlpcInitialize
 *     SshpSessionManagerInitialize
 * Callees:
 *     <none>
 */

void __stdcall CmSiRWLockInitialize(PRTL_RUN_ONCE RunOnce)
{
  RunOnce->Value = 0LL;
}
