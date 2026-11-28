/*
 * XREFs of ?SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C2160
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022D04 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?SetSlowKeySeconds@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJPEBGK@Z @ 0x1800C1F8C (-SetSlowKeySeconds@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJPEBGK@Z.c)
 *     ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800C2420 (-_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_FindTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAPEBUSlowKeysDelayItem@123@PEBG@Z @ 0x1800C2680 (-_FindTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAPEBUSlowKeysDelayItem@123@PE.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetValue(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this,
        HSTRING string)
{
  int v4; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  const struct SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *Time; // rax
  SystemSettings::DataModel::CFilterKeyboardSettingHelper *v7; // rcx
  const struct SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *v8; // r14
  __int64 v9; // rsi
  LSTATUS v10; // eax
  bool v11; // cc
  int pvData; // [rsp+60h] [rbp+30h] BYREF
  int v14; // [rsp+70h] [rbp+40h] BYREF
  unsigned int *v15; // [rsp+78h] [rbp+48h] BYREF

  if ( *((_QWORD *)this + 32) )
    v4 = 0;
  else
    v4 = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_DoInitialization(this);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  Time = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_FindTime(this, StringRawBuffer);
  v8 = Time;
  if ( Time )
  {
    if ( *((const struct SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem **)this + 30) != Time )
    {
      v9 = *((_QWORD *)this + 11);
      pvData = *((_DWORD *)Time + 6);
      v4 = SystemSettings::DataModel::CFilterKeyboardSettingHelper::SetSlowKeySeconds(
             v7,
             *(const unsigned __int16 **)(v9 + 48),
             pvData);
      if ( v4 >= 0 )
      {
        v10 = SHSetValueW(*(HKEY *)(v9 + 32), *(LPCWSTR *)(v9 + 40), *(LPCWSTR *)(v9 + 48), 4u, &pvData, 4u);
        v11 = v10 <= 0;
        if ( v10
          || (*((_QWORD *)this + 30) = v8,
              v10 = SHSetValueW(*(HKEY *)(v9 + 32), *(LPCWSTR *)(v9 + 40), *(LPCWSTR *)(v9 + 56), 4u, &pvData, 4u),
              v11 = v10 <= 0,
              v10) )
        {
          if ( v11 )
            v4 = v10;
          else
            v4 = (unsigned __int16)v10 | 0x80070000;
        }
      }
      if ( *(_DWORD *)(v9 + 24) == 1 || *(_DWORD *)(v9 + 24) == 2 || *(_DWORD *)(v9 + 24) == 3 )
      {
        v14 = 5;
        v15 = (unsigned int *)&v14;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
          (_RTL_CRITICAL_SECTION *)&qword_1803F7010,
          &v15);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
