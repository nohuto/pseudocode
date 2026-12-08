/*
 * XREFs of KeRegisterBoundCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@SC_ENV@@SAXPEAX@Z
 *     ExAllocateCallBack
 *     ExCompareExchangeCallBack
 *     MmVerifyCallbackFunction
 */

PVOID KeRegisterBoundCallback(PBOUND_CALLBACK CallbackRoutine)
{
  void *v2; // rbx
  _EX_RUNDOWN_REF *v3; // rax
  _EX_RUNDOWN_REF *v4; // rsi

  v2 = 0LL;
  if ( (unsigned int)MmVerifyCallbackFunction((unsigned __int64)CallbackRoutine) )
  {
    v3 = ExAllocateCallBack((unsigned __int64)CallbackRoutine, 0LL);
    v4 = v3;
    if ( v3 )
    {
      if ( ExCompareExchangeCallBack((_EX_RUNDOWN_REF *)&KiBoundsCallback, v3, 0LL) )
      {
        return CallbackRoutine;
      }
      else
      {
        SC_ENV::Free(v4);
      }
    }
  }
  return v2;
}
