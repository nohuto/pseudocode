/*
 * XREFs of LdrProtectMrdata
 * Callers:
 *     AVrfInitializeVerifier
 *     LdrEnsureMrdataHeapExists
 *     LdrpGetShimEngineInterface
 *     LdrpInitializeExceptionTable
 *     LdrpInitializeExecutionOptions
 *     LdrpInitializeProcess
 *     LdrpLoadWow64
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlDeleteFunctionTable
 *     RtlDeleteGrowableFunctionTable
 *     RtlInitializeHistoryTable
 *     RtlInitializeNtUserPfn
 *     RtlInsertInvertedFunctionTable
 *     RtlInstallFunctionTableCallback
 *     RtlpAddVectoredHandler
 *     RtlpCallVectoredHandlers
 *     RtlpRemoveVectoredHandler
 *     RtlResetNtUserPfn
 *     RtlSetProtectedPolicy
 *     RtlxRemoveInvertedFunctionTable
 * Callees:
 *     LdrpChangeMrdataProtection
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall LdrProtectMrdata(int a1)
{
  int v2; // edi

  RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
  v2 = LdrpMrdataUnprotected;
  if ( !a1 )
  {
    if ( !LdrpMrdataUnprotected )
    {
      LdrpChangeMrdataProtection(4u);
LABEL_5:
      LdrpMrdataUnprotected = v2 + 1;
      goto LABEL_6;
    }
    if ( LdrpMrdataUnprotected != -1 )
    {
      goto LABEL_5;
    }
LABEL_10:
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    __fastfail(0xEu);
  }
  if ( !LdrpMrdataUnprotected )
  {
    goto LABEL_10;
  }
  --LdrpMrdataUnprotected;
  if ( v2 == 1 )
  {
    LdrpChangeMrdataProtection(2u);
  }
LABEL_6:
  RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
}
