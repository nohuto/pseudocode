/*
 * XREFs of ?UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z @ 0x1801DD47C
 * Callers:
 *     ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ @ 0x1801DB710 (-DeleteLocalHistory@CSettingsManager@@QEAAJXZ.c)
 *     ?CleanupHistoryItems@@YAJ_N@Z @ 0x180409E0C (-CleanupHistoryItems@@YAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z @ 0x180101FB6 (-GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z.c)
 */

__int64 __fastcall UADeleteEntry(const struct _GUID *a1, const unsigned __int16 *a2)
{
  const struct _GUID *v3; // rdx
  int CachedUserAssist; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  CachedUserAssist = UserAssistImpl::GetCachedUserAssist((UserAssistImpl *)&v9, v3);
  v5 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v6 = 158LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
      (const char *)(unsigned int)CachedUserAssist);
    goto LABEL_6;
  }
  CachedUserAssist = (*(__int64 (__fastcall **)(__int64, GUID *, const unsigned __int16 *))(*(_QWORD *)v9 + 56LL))(
                       v9,
                       &GUID_bcb48336_4ddd_48ff_bb0b_d3190dacb3e2,
                       a2);
  v5 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v6 = 159LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  return v5;
}
