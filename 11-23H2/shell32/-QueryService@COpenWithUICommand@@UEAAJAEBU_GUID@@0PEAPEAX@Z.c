/*
 * XREFs of ?QueryService@COpenWithUICommand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180111F90
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

HRESULT __fastcall COpenWithUICommand::QueryService(
        __int64 (__fastcall ***this)(char *, __int64, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const IID *v5; // r8
  void **v6; // r9
  const GUID *v7; // r10
  __int64 v8; // r11

  if ( IsEqualGUID(a2, &IID_IOpenWithTypeOverride) )
    return (**(this - 7))((char *)this - 56, v8, v6);
  else
    return IUnknown_QueryService((IUnknown *)*(this - 6), v7, v5, v6);
}
