/*
 * XREFs of ?QueryService@COpenWithTypeOverride@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

HRESULT __fastcall COpenWithTypeOverride::QueryService(
        __int64 (__fastcall ***this)(char *, __int64, void **),
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const IID *v5; // r8
  void **v6; // r9
  const GUID *v7; // r10
  __int64 v8; // r11

  if ( IsEqualGUID(a2, &IID_IOpenWithTypeOverride) )
  {
    return (**(this - 3))((char *)this - 24, v8, v6);
  }
  else
  {
    return IUnknown_QueryService((IUnknown *)*(this - 1), v7, v5, v6);
  }
}
