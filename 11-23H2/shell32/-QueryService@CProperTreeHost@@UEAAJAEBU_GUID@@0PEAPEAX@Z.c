/*
 * XREFs of ?QueryService@CProperTreeHost@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801CFA10
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const GUID *v6; // r8
  void **v7; // r9
  const IID *v8; // r8
  void **v9; // r9
  unsigned int v10; // r10d
  __int64 v11; // r11
  IUnknown *v13; // rcx

  *a4 = 0LL;
  if ( !IsEqualGUID(&IID_INameSpaceTreeControl, a2) )
    return (unsigned int)IUnknown_QueryService(this[9], a2, v6, v7);
  if ( IsEqualGUID(v6, &IID_IUpdateNavPaneSettings) )
    return (unsigned int)QISearch(this - 47, &stru_1806CB4E0, v8, v9);
  v13 = this[5];
  if ( v13 )
    return ((unsigned int (__fastcall *)(IUnknown *, __int64, void **))v13->lpVtbl->QueryInterface)(v13, v11, v9);
  return v10;
}
