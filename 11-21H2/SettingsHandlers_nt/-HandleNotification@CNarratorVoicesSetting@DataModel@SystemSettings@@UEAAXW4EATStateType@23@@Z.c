/*
 * XREFs of ?HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007AE00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007D1F0 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::HandleNotification(__int64 a1)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rbp
  SystemSettings::DataModel::CSettingBase *v4; // rsi
  unsigned int v5; // r8d
  __int64 v6; // rdi

  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), 1, 1) )
  {
    v2 = (RTL_SRWLOCK *)(a1 + 80);
    AcquireSRWLockShared((PSRWLOCK)(a1 + 80));
    v3 = *(_QWORD *)(a1 + 40);
    if ( a1 != -80 )
      ReleaseSRWLockShared((PSRWLOCK)(a1 + 80));
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    if ( (int)SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(
                (SystemSettings::DataModel::CNarratorVoicesSetting *)(a1 - 216),
                0LL) >= 0 )
    {
      AcquireSRWLockShared((PSRWLOCK)(a1 + 80));
      v6 = *(_QWORD *)(a1 + 40);
      if ( v2 )
        ReleaseSRWLockShared(v2);
      if ( v3 != v6 )
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value", v5);
    }
  }
}
