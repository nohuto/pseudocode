/*
 * XREFs of ??_GCProcessorTransaction@@QEAAPEAXI@Z
 * Callers:
 *     ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     wil::details::lambda_call__lambda_fd363d759ea9383e34f29f9fac21f9f1___::_lambda_call__lambda_fd363d759ea9383e34f29f9fac21f9f1___
 * Callees:
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 */

// Hidden C++ exception states: #wind=1
PVOID __fastcall CProcessorTransaction::`scalar deleting destructor'(PVOID Block)
{
  void *v2; // rax
  __int64 v3; // r8

  v2 = (void *)AERTGetDLLRTHeap();
  AERTFree(Block, v2, v3);
  return Block;
}
