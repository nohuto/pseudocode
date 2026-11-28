/*
 * XREFs of ?QueryService@CRunnableTask@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802B7EB0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRunnableTask::QueryService(
        CRunnableTask *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // r8
  __int64 v6; // r9
  const GUID *v7; // r11
  unsigned int v8; // r10d

  *a4 = 0LL;
  if ( IsEqualGUID(a2, &IID_IQueryContinue) || IsEqualGUID(v7, &IID_IObjectWithCancelEvent) )
    return (**(unsigned int (__fastcall ***)(__int64, const struct _GUID *, __int64))(v5 - 8))(v5 - 8, a3, v6);
  return v8;
}
