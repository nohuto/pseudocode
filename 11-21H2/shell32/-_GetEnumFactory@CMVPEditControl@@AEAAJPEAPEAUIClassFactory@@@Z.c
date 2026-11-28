/*
 * XREFs of ?_GetEnumFactory@CMVPEditControl@@AEAAJPEAPEAUIClassFactory@@@Z @ 0x18039F010
 * Callers:
 *     ?_EnsureMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18039E15C (-_EnsureMCComplete@CMVPEditControl@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CMVQueryEnumFactory_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18039AE38 (-CMVQueryEnumFactory_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CMVPEditControl::_GetEnumFactory(CMVPEditControl *this, struct IClassFactory **a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  const struct _GUID *v5; // rdx
  struct _tagpropertykey v6; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 11);
  result = 2147500037LL;
  if ( v3 )
  {
    result = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v3 + 24LL))(v3, &v6);
    if ( (int)result >= 0 )
      return CMVQueryEnumFactory_Create(&v6, v5, (void **)a2);
  }
  return result;
}
