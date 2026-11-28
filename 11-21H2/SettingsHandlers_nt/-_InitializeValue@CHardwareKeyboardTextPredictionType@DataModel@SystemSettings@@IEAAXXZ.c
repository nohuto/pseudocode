/*
 * XREFs of ?_InitializeValue@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ @ 0x1800BCA2C
 * Callers:
 *     ?get_IsApplicable@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BD180 (-get_IsApplicable@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BD3D0 (-get_IsSetByGroupPolicy@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAE@.c)
 * Callees:
 *     ?_UpdateSettings@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ @ 0x1800BCCCC (-_UpdateSettings@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::_InitializeValue(
        SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *this)
{
  bool v2; // al
  _DWORD v3[6]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v3[0] = 1;
  v3[1] = 2;
  if ( (int)PolicyManager_GetPolicy(L"TextInput", L"AllowHardwareKeyboardTextSuggestions", v3, &v4) < 0 )
  {
    *((_BYTE *)this + 248) = 0;
LABEL_5:
    SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::_UpdateSettings(this);
    goto LABEL_6;
  }
  v2 = *(_DWORD *)(v4 + 16) != 1;
  *((_BYTE *)this + 248) = v2;
  if ( !v2 )
    goto LABEL_5;
LABEL_6:
  *((_BYTE *)this + 256) = 1;
}
