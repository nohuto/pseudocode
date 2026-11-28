/*
 * XREFs of ?QueryService@CCDBurn@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18025FEC0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCDBurn::QueryService(CCDBurn *this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  unsigned int v4; // r10d
  const GUID *v5; // r11
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r11
  __int64 (__fastcall ***v9)(_QWORD, __int64, __int64); // rcx

  *a4 = 0LL;
  if ( IsEqualGUID(a2, &IID_ICDBurnExt) )
  {
    if ( IsEqualGUID(v5, &IID_IPropertyBag) )
    {
      v9 = *(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(v6 + 584);
      if ( v9 )
        return (unsigned int)(**v9)(v9, v8, v7);
    }
  }
  return v4;
}
