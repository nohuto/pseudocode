/*
 * XREFs of ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callees:
 *     ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ
 *     SystemSettings::DataModel::__GetValue
 *     wcscmp_0
 */

void __fastcall SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  __int64 v1; // rbx
  char v3; // al
  char IsTsf3Setting; // al
  const WCHAR *v5; // rdx
  char v6; // r9
  unsigned __int8 v7; // r8
  const WCHAR *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int8 v11; // bl
  const WCHAR *v12; // rdi
  char v13; // al
  _DWORD v14[6]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 11);
  if ( !wcscmp_0(*(const wchar_t **)(v1 + 32), L"EnableHwkbTextPrediction") )
  {
    v15 = 0LL;
    v14[0] = 1;
    v14[1] = 2;
    if ( (int)PolicyManager_GetPolicy(
                (__int64)L"TextInput",
                (__int64)L"AllowHardwareKeyboardTextSuggestions",
                (__int64)v14,
                (__int64)&v15) < 0 )
    {
      *((_BYTE *)this + 240) = 0;
      goto LABEL_9;
    }
    if ( *(_DWORD *)(v15 + 16) == 1 )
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
LABEL_9:
      IsTsf3Setting = SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this);
      v5 = L"Software\\Microsoft\\Input\\Settings";
      if ( !IsTsf3Setting )
      {
        v5 = L"Software\\Microsoft\\TabletTip\\1.7";
      }
      v6 = 0;
      v7 = 0;
      v8 = *(const WCHAR **)(*((_QWORD *)this + 11) + 32LL);
LABEL_18:
      *((_BYTE *)this + 241) = SystemSettings::DataModel::__GetValue(v8, v5, v7, v6);
    }
  }
  else
  {
    v9 = *(_QWORD *)(v1 + 40);
    if ( !v9 || (unsigned int)NlsCheckPolicy(v9, 256LL) != 1260 )
    {
      v10 = *((_QWORD *)this + 11);
      *((_BYTE *)this + 240) = 0;
      v11 = *(_BYTE *)(v10 + 48);
      v12 = *(const WCHAR **)(v10 + 32);
      v13 = SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this);
      v5 = L"Software\\Microsoft\\Input\\Settings";
      v6 = 1;
      if ( !v13 )
      {
        v5 = L"Software\\Microsoft\\TabletTip\\1.7";
      }
      v7 = v11;
      v8 = v12;
      goto LABEL_18;
    }
    *((_WORD *)this + 120) = 1;
  }
  *((_BYTE *)this + 242) = 1;
}
