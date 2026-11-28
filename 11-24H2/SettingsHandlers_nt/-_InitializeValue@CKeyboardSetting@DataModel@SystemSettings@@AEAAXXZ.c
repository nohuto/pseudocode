/*
 * XREFs of ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180114768
 * Callers:
 *     ?GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180113E40 (-GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180114D40 (-get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180114E20 (-get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801148B8 (-_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     SystemSettings::DataModel::__GetValue @ 0x180114908 (SystemSettings--DataModel--__GetValue.c)
 *     wcscmp_0 @ 0x1802AE684 (wcscmp_0.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  __int64 v1; // rbx
  char v3; // al
  bool IsTsf3Setting; // al
  const WCHAR *v5; // rdx
  const WCHAR *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  const WCHAR *v9; // rdi
  bool v10; // al
  _DWORD v11[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 11);
  if ( !wcscmp_0(*(const wchar_t **)(v1 + 32), L"EnableHwkbTextPrediction") )
  {
    v12 = 0LL;
    v13 = 0LL;
    v11[0] = 1;
    v11[1] = 2;
    if ( (int)((__int64 (__fastcall *)(const wchar_t *, const wchar_t *, _DWORD *, __int64 *))PolicyManager_GetPolicy)(
                L"TextInput",
                L"AllowHardwareKeyboardTextSuggestions",
                v11,
                &v13) < 0
      || *(_DWORD *)(v13 + 16) == 1 )
    {
      v3 = 0;
    }
    else
    {
      *((_BYTE *)this + 241) = 0;
      v3 = 1;
    }
    *((_BYTE *)this + 240) = v3;
    if ( !v3 )
    {
      IsTsf3Setting = SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this);
      v5 = L"Software\\Microsoft\\Input\\Settings";
      if ( !IsTsf3Setting )
        v5 = L"Software\\Microsoft\\TabletTip\\1.7";
      v6 = *(const WCHAR **)(*((_QWORD *)this + 11) + 32LL);
LABEL_16:
      *((_BYTE *)this + 241) = SystemSettings::DataModel::__GetValue(v6, v5);
    }
  }
  else
  {
    v7 = *(_QWORD *)(v1 + 40);
    if ( !v7 || (unsigned int)NlsCheckPolicy(v7, 256LL) != 1260 )
    {
      v8 = *((_QWORD *)this + 11);
      *((_BYTE *)this + 240) = 0;
      v9 = *(const WCHAR **)(v8 + 32);
      v10 = SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this);
      v5 = L"Software\\Microsoft\\Input\\Settings";
      if ( !v10 )
        v5 = L"Software\\Microsoft\\TabletTip\\1.7";
      v6 = v9;
      goto LABEL_16;
    }
    *((_WORD *)this + 120) = 1;
  }
  *((_BYTE *)this + 242) = 1;
}
