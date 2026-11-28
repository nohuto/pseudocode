/*
 * XREFs of ?GetMarshalSizeMax@CMarshalByValue@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1804E5A40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetStreamSizeMax@CMarshalByValue@@QEAAJPEAK@Z @ 0x1804E5DB4 (-GetStreamSizeMax@CMarshalByValue@@QEAAJPEAK@Z.c)
 */

__int64 __fastcall CMarshalByValue::GetMarshalSizeMax(
        CMarshalByValue *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  *a7 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(CMarshalByValue *, _QWORD, void *))(*(_QWORD *)this + 112LL))(this, a4, a3) )
    return CMarshalByValue::GetStreamSizeMax(this, a7);
  else
    return 2147500033LL;
}
