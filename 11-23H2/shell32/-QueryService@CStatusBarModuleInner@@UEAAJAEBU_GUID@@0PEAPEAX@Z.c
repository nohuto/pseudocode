/*
 * XREFs of ?QueryService@CStatusBarModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18052F5D0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CStatusBarModuleInner::QueryService(
        CStatusBarModuleInner *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // r10d
  __int64 v7; // r11

  *a4 = 0LL;
  if ( IsEqualGUID((const GUID *)&SID_StatusBar, a2) )
    return (*(unsigned int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(v4 - 240) + 200LL))(v4 - 240, v7, v5);
  return v6;
}
