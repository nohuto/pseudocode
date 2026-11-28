/*
 * XREFs of ?SetValue@CMagnifierVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800CC760
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800421C4 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005A160 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Notify@?$CSingletonHelper@AEAW4MagnifierSettingNotificationType@@@DataModel@SystemSettings@@QEAAXAEAW4MagnifierSettingNotificationType@@@Z @ 0x1800CAA4C (-Notify@-$CSingletonHelper@AEAW4MagnifierSettingNotificationType@@@DataModel@SystemSettings@@QEA.c)
 *     ?_FindVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z @ 0x1800CCE1C (-_FindVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::SetValue(RTL_SRWLOCK *this, HSTRING string)
{
  unsigned int v4; // edi
  const unsigned __int16 *StringRawBuffer; // rax
  const struct SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *Voice; // rax
  const struct SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *v7; // rbx
  _WORD *pvData; // rcx
  __int64 v9; // rax
  LSTATUS v10; // eax
  __int64 v11; // rcx
  int v13; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  wil::AcquireSRWLockExclusive(&v14, this + 41);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  Voice = SystemSettings::DataModel::CMagnifierVoicesSetting::_FindVoice(
            (SystemSettings::DataModel::CMagnifierVoicesSetting *)this,
            StringRawBuffer,
            0);
  v7 = Voice;
  if ( Voice )
  {
    if ( this[36].Ptr != Voice )
    {
      if ( *((_BYTE *)Voice + 72) || (pvData = (_WORD *)*((_QWORD *)Voice + 3)) != 0LL && *pvData )
        pvData = *(_WORD **)Voice;
      v9 = -1LL;
      do
        ++v9;
      while ( pvData[v9] );
      v10 = SHSetValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\ScreenMagnifier",
              L"SpeechVoice",
              1u,
              pvData,
              2 * v9 + 2);
      if ( v10 )
      {
        if ( v10 > 0 )
          v4 = (unsigned __int16)v10 | 0x80070000;
        else
          v4 = v10;
      }
      else
      {
        this[36].Ptr = v7;
      }
      v13 = 5;
      SystemSettings::DataModel::CSingletonHelper<enum MagnifierSettingNotificationType &>::Notify(v11, (__int64)&v13);
    }
  }
  else
  {
    v4 = -2147024809;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  return v4;
}
