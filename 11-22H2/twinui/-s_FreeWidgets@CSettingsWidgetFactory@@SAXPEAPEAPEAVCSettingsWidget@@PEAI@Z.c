/*
 * XREFs of ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180371658
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x180367A38 (--1SettingsController@@MEAA@XZ.c)
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x180368A34 (-_AddAppCommandElements@SettingsController@@AEAAXXZ.c)
 *     ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x180369274 (-_RetrieveAppCommands@SettingsController@@AEAAJXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x18036C518 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ @ 0x18036CD20 (-_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ @ 0x18036CDE8 (-_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ @ 0x18036CF24 (-_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x18036D288 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CSettingsWidgetFactory::s_FreeWidgets(struct CSettingsWidget ***a1, unsigned int *a2)
{
  _QWORD *v2; // rsi
  __int64 i; // rbx
  __int64 v6; // rcx

  v2 = *a1;
  if ( *a1 )
  {
    for ( i = 0LL; (unsigned int)i < *a2; i = (unsigned int)(i + 1) )
    {
      v6 = v2[i];
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    }
    CoTaskMemFree(v2);
    *a2 = 0;
    *a1 = 0LL;
  }
}
