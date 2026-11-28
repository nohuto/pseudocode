/*
 * XREFs of ?HandleNotification@CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x1801AA8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x1801AA970 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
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
