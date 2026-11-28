/*
 * XREFs of ?Invoke@CDelegateAccessibleImpl@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1806510F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::Invoke(
        CDelegateAccessibleImpl *this,
        unsigned int a2,
        const struct _GUID *a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 1);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *))(*(_QWORD *)v3 + 48LL))(v3, a2, a3);
  else
    return 2147549183LL;
}
