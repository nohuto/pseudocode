/*
 * XREFs of ?_AdjustOpTypeBasedOnCurrentThread@CDelayIAMOperations@@AEAAXPEAW4DELAY_OPERATION_TYPE@@@Z
 * Callers:
 *     CDelayIAMOperations::AddOperation__lambda_20045b0b3bc9a0c8c612018082f6611c___
 *     CDelayIAMOperations::AddOperation__lambda_27d5c6bd3555df46180c2775e5ad1d68___
 *     CDelayIAMOperations::AddOperation__lambda_29ec6667bb9b961efe097a4c52975f79___
 *     CDelayIAMOperations::AddOperation__lambda_408d293201316df79a8620e012e4c791___
 *     CDelayIAMOperations::AddOperation__lambda_962fc89a5bac582bde0e3fc2d93f2aaa___
 *     CDelayIAMOperations::AddOperation__lambda_bb299bb733d931796faa9380238be063___
 *     CDelayIAMOperations::AddOperation__lambda_d2a883147a4aaef7223296bf15465975___
 *     CDelayIAMOperations::AddOperation__lambda_e23800a51333d84ae9bc1bc47017f9c2___
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDelayIAMOperations::_AdjustOpTypeBasedOnCurrentThread(
        CDelayIAMOperations *this,
        enum DELAY_OPERATION_TYPE *a2)
{
  if ( *(_DWORD *)a2 == 4 )
  {
    *(_DWORD *)a2 = (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 80LL))(*((_QWORD *)this + 1)) != 0
                  ? 1
                  : 3;
  }
}
