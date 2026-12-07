/*
 * XREFs of IoNotifyQuotaState
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseRundownProtection_0
 *     IoDiskIoAttributionDereference
 *     IopAcquireReferencesFromIoAttributionHandle
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PsIoRateControlOverQuotaNotify
 */

__int64 __fastcall IoNotifyQuotaState(unsigned __int64 a1, int a2, int a3, int a4, int a5)
{
  int v8; // edi
  PVOID v9; // rbx
  __int64 v10; // rbx
  PVOID Object; // [rsp+30h] [rbp-18h] BYREF
  _EX_RUNDOWN_REF *v13; // [rsp+38h] [rbp-10h] BYREF

  v13 = 0LL;
  Object = 0LL;
  v8 = IopAcquireReferencesFromIoAttributionHandle(a1, (__int64 *)&v13, &Object);
  if ( v8 >= 0 )
  {
    v9 = Object;
    if ( ObReferenceObjectSafeWithTag(Object, 'tlfD') )
    {
      PsIoRateControlOverQuotaNotify((__int64)v9, a2, a3, a4, a5);
      v8 = 0;
      ObfDereferenceObjectWithTag(v9, 'tlfD');
    }
    else
    {
      v8 = -1073741431;
    }
  }
  v10 = (__int64)v13;
  if ( v13 )
  {
    ExReleaseRundownProtection_0(v13 + 21);
    IoDiskIoAttributionDereference(v10);
  }
  return (unsigned int)v8;
}
