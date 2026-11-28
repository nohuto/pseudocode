/*
 * XREFs of ?Invoke@CAccessible@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1806774E0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_LoadTypeLib@CAccessible@@AEAAHXZ @ 0x180677B10 (-_LoadTypeLib@CAccessible@@AEAAHXZ.c)
 */

__int64 __fastcall CAccessible::Invoke(
        CAccessible *this,
        unsigned int a2,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  __int64 v10; // rcx

  v10 = *((_QWORD *)this + 5);
  if ( v10 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, _QWORD, unsigned __int16, struct tagDISPPARAMS *, struct tagVARIANT *, struct tagEXCEPINFO *, unsigned int *))(*(_QWORD *)v10 + 48LL))(
             v10,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9);
  if ( !IsEqualGUID(&GUID_NULL, a3) )
    return 2147614721LL;
  if ( (unsigned int)CAccessible::_LoadTypeLib(this) )
    return (*(__int64 (__fastcall **)(_QWORD, CAccessible *, _QWORD, _QWORD, struct tagDISPPARAMS *, struct tagVARIANT *, struct tagEXCEPINFO *, unsigned int *))(**((_QWORD **)this + 4) + 88LL))(
             *((_QWORD *)this + 4),
             this,
             a2,
             a5,
             a6,
             a7,
             a8,
             a9);
  return 2147500037LL;
}
