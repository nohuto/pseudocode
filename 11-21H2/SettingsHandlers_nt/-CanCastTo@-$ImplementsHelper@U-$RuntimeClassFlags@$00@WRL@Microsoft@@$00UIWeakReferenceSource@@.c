/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@UISettingItemTelemetry@DataModel@SystemSettings@@UISettingsAppNotification@67@UISettingItem2@67@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180021080
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800229F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingIt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  int v4; // eax

  if ( *a2 == 56
    && a2[1] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
    && a2[2] == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
    && a2[3] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
  {
    goto LABEL_9;
  }
  a1 += 8LL;
  if ( *a2 == 2096227863
    && a2[1] == *(_DWORD *)&GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e.Data2
    && a2[2] == *(_DWORD *)GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e.Data4
    && a2[3] == *(_DWORD *)&GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e.Data4[4] )
  {
    goto LABEL_9;
  }
  a1 += 8LL;
  if ( *a2 == -537641508
    && a2[1] == *(_DWORD *)&GUID_dff43ddc_7d1d_4899_94c5_a2a06e177712.Data2
    && a2[2] == *(_DWORD *)GUID_dff43ddc_7d1d_4899_94c5_a2a06e177712.Data4
    && a2[3] == *(_DWORD *)&GUID_dff43ddc_7d1d_4899_94c5_a2a06e177712.Data4[4] )
  {
    goto LABEL_9;
  }
  a1 += 8LL;
  if ( *a2 == 844573081
    && a2[1] == *(_DWORD *)&GUID_32572999_399d_40ff_a423_3595b4dc993b.Data2
    && a2[2] == *(_DWORD *)GUID_32572999_399d_40ff_a423_3595b4dc993b.Data4
    && a2[3] == *(_DWORD *)&GUID_32572999_399d_40ff_a423_3595b4dc993b.Data4[4] )
  {
    goto LABEL_9;
  }
  a1 += 8LL;
  if ( *a2 == -1796592748 )
  {
    if ( a2[1] != *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
      || a2[2] != *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4 )
    {
      return 2147500034LL;
    }
    v4 = *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4];
  }
  else
  {
    if ( *a2 != 3
      || a2[1] != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
      || a2[2] != *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4 )
    {
      return 2147500034LL;
    }
    v4 = *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4];
  }
  if ( a2[3] == v4 )
  {
LABEL_9:
    *a3 = a1;
    return 0LL;
  }
  return 2147500034LL;
}
