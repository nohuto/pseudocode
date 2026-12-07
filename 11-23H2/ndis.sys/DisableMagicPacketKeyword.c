/*
 * XREFs of ?DisableMagicPacketKeyword@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     ?ndisWritePMAdminConfigState@@YAHPEAXPEAU_UNICODE_STRING@@W4_NDIS_PM_ADMIN_CONFIG_STATE@@@Z
 *     NdisCloseConfiguration
 *     NdisOpenConfigurationEx
 *     WPP_RECORDER_SF_Lq
 */

void __fastcall DisableMagicPacketKeyword(struct _NDIS_MINIPORT_BLOCK *a1)
{
  NDIS_STATUS v2; // eax
  NDIS_HANDLE v3; // rcx
  char v4[4]; // [rsp+28h] [rbp-40h]
  _NDIS_CONFIGURATION_OBJECT v5; // [rsp+40h] [rbp-28h] BYREF
  NDIS_HANDLE ConfigurationHandle; // [rsp+70h] [rbp+8h] BYREF

  *((_DWORD *)&v5.Header + 1) = 0;
  *(&v5.Flags + 1) = 0;
  ConfigurationHandle = 0LL;
  v5.Flags = 0;
  v5.NdisHandle = a1;
  v5.Header = (_NDIS_OBJECT_HEADER)1573289;
  v2 = NdisOpenConfigurationEx(&v5, &ConfigurationHandle);
  if ( v2 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v4 = v2;
      WPP_RECORDER_SF_Lq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x90u,
        (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
        *(_DWORD *)v4,
        a1);
    }
  }
  else
  {
    ndisWritePMAdminConfigState(ConfigurationHandle, &WakeOnMagicPacketStr, NdisPMAdminConfigDisabled);
    v3 = ConfigurationHandle;
    a1->PMAdminConfig.Value = a1->PMAdminConfig.Value & 0xFFFFFFF3 | 4;
    NdisCloseConfiguration(v3);
  }
}
