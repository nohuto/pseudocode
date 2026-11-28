/*
 * XREFs of ?GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z @ 0x18037084C
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x18036CD18 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180173508 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x18036FEEC (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccountProvidersSize(struct AppInfo *a1, unsigned int *a2)
{
  int v2; // ebx
  const unsigned __int16 *v5; // rdx
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  *a2 = 0;
  if ( *((_DWORD *)a1 + 4) == 1 )
  {
    v5 = (const unsigned __int16 *)*((_QWORD *)a1 + 22);
    v8 = 0LL;
    CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(v7, v5, 0xBB8u);
    v2 = CoreQueryWindowService(
           *((_QWORD *)a1 + 3),
           &IID_IImmersiveAccountsSettings,
           &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
           &v8);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 32LL))(v8, a2);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v7);
    }
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v7);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  }
  return (unsigned int)v2;
}
