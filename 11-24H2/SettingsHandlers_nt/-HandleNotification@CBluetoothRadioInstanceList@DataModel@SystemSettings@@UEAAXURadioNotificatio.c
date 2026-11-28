/*
 * XREFs of ?HandleNotification@CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x180208C40
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x180208CC0 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::DataModel::CBluetoothRadioInstanceList::HandleNotification(__int64 a1, _OWORD *a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rdi
  unsigned int v5; // r8d
  __int128 v6; // xmm1
  _OWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)(a1 - 208) + 264LL))(a1 - 208) >= 0 )
  {
    if ( *(_DWORD *)a2 == 5 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value", v5);
    }
    else
    {
      v6 = a2[1];
      v7[0] = *a2;
      v7[1] = v6;
      SystemSettings::DataModel::CRadioInstanceListBase::HandleNotification(a1, v7);
    }
  }
}
