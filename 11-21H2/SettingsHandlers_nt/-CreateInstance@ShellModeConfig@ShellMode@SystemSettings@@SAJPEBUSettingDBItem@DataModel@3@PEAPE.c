/*
 * XREFs of ?CreateInstance@ShellModeConfig@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800996F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VShellModeConfig@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShellModeConfig@ShellMode@SystemSettings@@@12@XZ @ 0x18009883C (--$Make@VShellModeConfig@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VShe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeConfig::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  char *v5; // rcx
  char *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::ShellMode::ShellModeConfig,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      *((_QWORD *)v7 + 11) = *((_QWORD *)a1 + 5);
      v5 = v7;
    }
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(char *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v7)(
           v7,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    v5 = v7;
  }
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
