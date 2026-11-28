/*
 * XREFs of ?_FreeMonikers@@YAXPEAPEAUIMoniker@@_K@Z @ 0x1805A5AE0
 * Callers:
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x1805A5818 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 *     ?_CreateMonikers@@YAJPEAPEAUIShellItem@@_KPEAPEAPEAUIMoniker@@@Z @ 0x1805A59F4 (-_CreateMonikers@@YAJPEAPEAUIShellItem@@_KPEAPEAPEAUIMoniker@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall _FreeMonikers(struct IMoniker **a1, unsigned __int64 a2)
{
  unsigned __int64 i; // rbx
  struct IMoniker *v5; // rcx

  for ( i = 0LL; i < a2; ++i )
  {
    v5 = a1[i];
    if ( v5 )
      ((void (__fastcall *)(struct IMoniker *))v5->lpVtbl->Release)(v5);
  }
  LocalFree(a1);
}
