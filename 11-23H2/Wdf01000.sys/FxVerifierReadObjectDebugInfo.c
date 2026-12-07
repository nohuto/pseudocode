/*
 * XREFs of FxVerifierReadObjectDebugInfo
 * Callers:
 *     FxVerifierGetObjectDebugInfo
 * Callees:
 *     ?_QueryValue@FxRegKey@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAXPEBU_UNICODE_STRING@@K1PEAK3@Z
 *     ?_VerifyMultiSzString@FxRegKey@@SAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@PEAGK@Z
 *     FxVerifyAllocateDebugInfo
 */

__int64 __fastcall FxVerifierReadObjectDebugInfo(
        void *Key,
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        FxObjectDebugInfo **Info,
        const wchar_t *KeyName,
        FxObjectDebugInfoFlags DebugFlag,
        wchar_t *DefaultSettings)
{
  int v9; // eax
  int DebugInfo; // ebx
  PVOID Value; // rdi
  unsigned int length; // [rsp+40h] [rbp-20h] BYREF
  unsigned int type; // [rsp+44h] [rbp-1Ch] BYREF
  _UNICODE_STRING valueName; // [rsp+48h] [rbp-18h] BYREF

  length = 0;
  type = 7;
  valueName = 0LL;
  RtlInitUnicodeString(&valueName, KeyName);
  v9 = FxRegKey::_QueryValue(FxDriverGlobals, Key, &valueName, 0, 0LL, &length, &type);
  DebugInfo = v9;
  if ( v9 != -2147483643 && v9 != -1073741789 )
  {
    goto LABEL_9;
  }
  Value = ExAllocatePool2(0x100uLL, length, FxDriverGlobals->Tag);
  if ( Value )
  {
    DebugInfo = FxRegKey::_QueryValue(FxDriverGlobals, Key, &valueName, length, Value, &length, &type);
    if ( DebugInfo >= 0 )
    {
      DebugInfo = FxRegKey::_VerifyMultiSzString(FxDriverGlobals, &valueName, (wchar_t *)Value, length);
      if ( DebugInfo >= 0 )
      {
        DebugInfo = FxVerifyAllocateDebugInfo(Info, (wchar_t *)Value, FxDriverGlobals, DebugFlag);
      }
    }
    ExFreePoolWithTag(Value, 0);
LABEL_9:
    if ( DebugInfo >= 0 )
    {
      return (unsigned int)DebugInfo;
    }
    goto LABEL_10;
  }
  DebugInfo = -1073741664;
LABEL_10:
  if ( DefaultSettings )
  {
    return (unsigned int)FxVerifyAllocateDebugInfo(Info, DefaultSettings, FxDriverGlobals, DebugFlag);
  }
  return (unsigned int)DebugInfo;
}
