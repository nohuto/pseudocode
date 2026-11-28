/*
 * XREFs of ?CopyTo@?$ComPtr@UIInitializeSortColumnArray@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E91B8
 * Callers:
 *     ?GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z @ 0x1806AA03C (-GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IInitializeSortColumnArray>::CopyTo(_QWORD *a1)
{
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *))*a1)(*a1, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54);
}
