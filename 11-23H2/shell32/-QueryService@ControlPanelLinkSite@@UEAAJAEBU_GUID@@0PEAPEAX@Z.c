/*
 * XREFs of ?QueryService@ControlPanelLinkSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18010F240
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ControlPanelLinkSite::QueryService(
        ControlPanelLinkSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // r9
  unsigned int v6; // r10d
  __int64 (__fastcall ***v7)(_QWORD, const struct _GUID *, __int64); // r11

  *a4 = 0LL;
  if ( IsEqualGUID(a2, &IID_IVerifyingTrust) )
    return (unsigned int)(**v7)(v7, a3, v5);
  return v6;
}
