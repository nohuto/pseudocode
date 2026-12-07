/*
 * XREFs of PsSetThreadProperty
 * Callers:
 *     <none>
 * Callees:
 *     PspInsertProperty
 *     PspRemoveProperty
 *     PspValidateThread
 */

__int64 __fastcall PsSetThreadProperty(_KTHREAD *a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  void *v3; // r9
  __int64 v4; // r10
  KSPIN_LOCK *v5; // rcx

  result = PspValidateThread(a1);
  if ( (int)result >= 0 )
  {
    v5 = (KSPIN_LOCK *)(v2 + 1560);
    if ( v3 )
    {
      return PspInsertProperty(v5, v4, v3);
    }
    else
    {
      return PspRemoveProperty(v5, v4, 0LL);
    }
  }
  return result;
}
