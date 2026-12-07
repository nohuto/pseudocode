/*
 * XREFs of DbgkLkmdUnregisterCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExCompareExchangeCallBack
 *     ExDereferenceCallBackBlock
 *     ExFreePoolWithTag
 *     ExReferenceCallBackBlock
 *     ExWaitForRundownProtectionRelease
 */

__int64 __fastcall DbgkLkmdUnregisterCallback(__int64 a1)
{
  unsigned int v2; // edi
  _RTL_RUN_ONCE *v3; // rsi
  _EX_RUNDOWN_REF *v4; // rax
  _EX_RUNDOWN_REF *v5; // rbx

  v2 = 0;
  while ( 1 )
  {
    v3 = &RunOnce + 2 * v2;
    v4 = ExReferenceCallBackBlock((signed __int64 *)v3);
    v5 = v4;
    if ( v4 )
    {
      break;
    }
LABEL_6:
    if ( ++v2 >= 8 )
    {
      return 3221226021LL;
    }
  }
  if ( a1 != v4[1].Count || !ExCompareExchangeCallBack((signed __int64 *)v3, 0LL, (__int64)v4) )
  {
    ExDereferenceCallBackBlock((signed __int64 *)v3, v5);
    goto LABEL_6;
  }
  ExDereferenceCallBackBlock((signed __int64 *)v3, v5);
  ExWaitForRundownProtectionRelease(v5);
  ExFreePoolWithTag(v5, 0);
  return 0LL;
}
