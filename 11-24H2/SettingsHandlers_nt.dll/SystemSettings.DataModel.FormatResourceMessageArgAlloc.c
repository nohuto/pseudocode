/*
 * XREFs of ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ
 * Callers:
 *     ?get_Description@CPCSystemActivationLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CSModeSwitchHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CSModeSwitchInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CSModeSwitchMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z
 *     ?GetProperty@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@LockScreenWidgetPinButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 SystemSettings::DataModel::FormatResourceMessageArgAlloc(
        SystemSettings::DataModel *this,
        char **a2,
        unsigned __int16 **a3,
        ...)
{
  HSTRING *v4; // r8
  int ResourceStringById; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  signed int LastError; // eax
  const unsigned __int16 *v10; // r8
  va_list Arguments; // [rsp+40h] [rbp-38h] BYREF
  HSTRING string; // [rsp+48h] [rbp-30h] BYREF
  WCHAR Buffer[4]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v15; // [rsp+58h] [rbp-20h]
  __int64 v16; // [rsp+60h] [rbp-18h]
  unsigned __int16 **v18; // [rsp+A0h] [rbp+28h] BYREF

  v18 = a3;
  *(_QWORD *)Buffer = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  va_copy(Arguments, (va_list)&v18);
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(this, &string, v4);
  if ( ResourceStringById < 0 )
  {
    goto LABEL_10;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)Buffer);
  v15 = -1LL;
  v16 = -1LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( FormatMessageW(0x500u, StringRawBuffer, 0, 0, Buffer, 0, &Arguments) )
  {
    Arguments = 0LL;
LABEL_7:
    v10 = &LocaleName;
    if ( *(_QWORD *)Buffer )
    {
      v10 = *(const unsigned __int16 **)Buffer;
    }
    ResourceStringById = _AllocString<CTCoAllocPolicy>(v8, v7, v10, a2);
    goto LABEL_10;
  }
  LastError = GetLastError();
  ResourceStringById = LastError;
  if ( LastError > 0 )
  {
    ResourceStringById = (unsigned __int16)LastError | 0x80070000;
  }
  Arguments = 0LL;
  if ( ResourceStringById >= 0 )
  {
    goto LABEL_7;
  }
LABEL_10:
  WindowsDeleteString(string);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)Buffer);
  return (unsigned int)ResourceStringById;
}
