/*
 * XREFs of ?_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180057AC0
 * Callers:
 *     ?GetPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800556E0 (-GetPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@.c)
 *     ?GetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180056200 (-GetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180056D70 (-SetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x180226FA0 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsVolumeUpSetting::_InitPossibleValues(
        unsigned __int16 **this,
        __int64 a2,
        unsigned __int16 **a3)
{
  int v4; // ecx
  int ResourceStringById; // ebx
  int v6; // eax
  unsigned __int16 *v7; // rcx
  int v8; // eax
  int v10; // [rsp+38h] [rbp+10h] BYREF
  int v11; // [rsp+40h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"WindowsVolumeUpNothing",
                         (const unsigned __int16 *)&pv,
                         a3);
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = GetSlateATList(v4, this + 27, &v10, &v11);
    if ( ResourceStringById < 0 )
    {
      CoTaskMemFree(pv);
    }
    else
    {
      this[26] = (unsigned __int16 *)pv;
      v6 = v10 + 1;
      *((_BYTE *)this + 464) = 1;
      v7 = (unsigned __int16 *)v6;
      v8 = v11 + 1;
      this[60] = v7;
      this[59] = (unsigned __int16 *)v8;
    }
  }
  return (unsigned int)ResourceStringById;
}
