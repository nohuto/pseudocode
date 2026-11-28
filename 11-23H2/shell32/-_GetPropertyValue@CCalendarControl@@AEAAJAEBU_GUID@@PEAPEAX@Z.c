/*
 * XREFs of ?_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180257ABC
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180258C20 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180254B14 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18025793C (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CCalendarControl::_GetPropertyValue(CCalendarControl *this, const struct _GUID *a2, void **a3)
{
  int PropVariant; // ebx
  __int64 v7; // rcx
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF
  struct _tagpropertykey v10; // [rsp+38h] [rbp-40h] BYREF

  memset(&pvar, 0, sizeof(pvar));
  PropVariant = CCalendarControl::_GetPropVariant(this, &pvar);
  if ( PropVariant >= 0 )
  {
    v7 = *((_QWORD *)this + 11);
    memset(&v10, 0, sizeof(v10));
    if ( v7 )
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v7 + 24LL))(v7, &v10);
    PropVariant = CreatePropertyValue(&pvar, &v10, a2, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)PropVariant;
}
