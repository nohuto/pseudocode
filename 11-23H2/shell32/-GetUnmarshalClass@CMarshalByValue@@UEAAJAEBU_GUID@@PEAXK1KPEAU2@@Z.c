/*
 * XREFs of ?GetUnmarshalClass@CMarshalByValue@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z @ 0x1804E6010
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMarshalByValue::GetUnmarshalClass(
        CMarshalByValue *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        struct _GUID *a7)
{
  *a7 = GUID_NULL;
  if ( (*(unsigned __int8 (__fastcall **)(CMarshalByValue *, _QWORD, void *))(*(_QWORD *)this + 112LL))(this, a4, a3) )
    return (*(__int64 (__fastcall **)(CMarshalByValue *, struct _GUID *))(*(_QWORD *)this + 72LL))(this, a7);
  else
    return 2147500033LL;
}
