/*
 * XREFs of ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x180089BE8
 * Callers:
 *     ?GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18008CBE0 (-GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING.c)
 *     ?get_Description@CPCSystemActivationLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008FE70 (-get_Description@CPCSystemActivationLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800900B0 (-get_Description@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CSModeSwitchHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800920C0 (-get_Description@CSModeSwitchHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CSModeSwitchInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180092280 (-get_Description@CSModeSwitchInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CSModeSwitchMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180092440 (-get_Description@CSModeSwitchMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D6150 (-GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@.c)
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x18016F1B4 (-get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18004F7A0 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 SystemSettings::DataModel::FormatResourceMessageArgAlloc(
        SystemSettings::DataModel *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        ...)
{
  HSTRING *v4; // r8
  int ResourceStringById; // ebx
  PCWSTR StringRawBuffer; // rax
  signed int LastError; // eax
  IMalloc *v8; // rcx
  va_list Arguments; // [rsp+40h] [rbp-38h] BYREF
  HSTRING string; // [rsp+48h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-28h] BYREF
  __int64 v13; // [rsp+58h] [rbp-20h]
  __int64 v14; // [rsp+60h] [rbp-18h]
  unsigned __int16 **v16; // [rsp+A0h] [rbp+28h] BYREF

  v16 = a3;
  hMem = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  va_copy(Arguments, (va_list)&v16);
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(this, &string, v4);
  if ( ResourceStringById < 0 )
    goto LABEL_12;
  if ( hMem )
  {
    LocalFree(hMem);
    hMem = 0LL;
  }
  v13 = -1LL;
  v14 = -1LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( FormatMessageW(0x500u, StringRawBuffer, 0, 0, (LPWSTR)&hMem, 0, &Arguments) )
  {
    Arguments = 0LL;
LABEL_9:
    v8 = (IMalloc *)&pszDefault;
    if ( hMem )
      v8 = (IMalloc *)hMem;
    ResourceStringById = CoAllocString(v8, a2);
    goto LABEL_12;
  }
  LastError = GetLastError();
  ResourceStringById = LastError;
  if ( LastError > 0 )
    ResourceStringById = (unsigned __int16)LastError | 0x80070000;
  Arguments = 0LL;
  if ( ResourceStringById >= 0 )
    goto LABEL_9;
LABEL_12:
  WindowsDeleteString(string);
  if ( hMem )
    LocalFree(hMem);
  return (unsigned int)ResourceStringById;
}
