/*
 * XREFs of CcGetNumberOfMappedPages
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExReleasePushLockEx
 */

void __fastcall CcGetNumberOfMappedPages(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rdi

  v3 = *(_QWORD *)(a1 + 8);
  *a2 = 0LL;
  *a3 = 0LL;
  if ( v3 )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(v3 + 104), 0);
    *a2 = (unsigned __int64)*(unsigned int *)(v3 + 548) << 6;
    *a3 = (unsigned __int64)*(unsigned int *)(v3 + 552) << 6;
    ExReleasePushLockEx((_QWORD *)(v3 + 104), 0LL);
  }
}
