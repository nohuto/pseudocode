/*
 * XREFs of ?QueryService@CAccessibleExWrapperBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CAccessibleExWrapperBase::QueryService(
        CAccessibleExWrapperBase *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r11

  if ( IsEqualGUID(a2, &IID_IAccessibleEx) )
  {
    return (**(__int64 (__fastcall ***)(__int64, __int64, __int64))(v4 - 56))(v4 - 56, v6, v5);
  }
  else
  {
    return 2147500034LL;
  }
}
