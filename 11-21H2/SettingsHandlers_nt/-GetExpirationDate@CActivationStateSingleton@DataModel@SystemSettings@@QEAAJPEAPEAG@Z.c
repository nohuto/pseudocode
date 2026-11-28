/*
 * XREFs of ?GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18008A228
 * Callers:
 *     ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008F770 (-get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18004F7A0 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?ConvertDateToSystemTime@CProviderUtils@@SAJPEBGPEAU_SYSTEMTIME@@@Z @ 0x1802101FC (-ConvertDateToSystemTime@CProviderUtils@@SAJPEBGPEAU_SYSTEMTIME@@@Z.c)
 */

int __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetExpirationDate(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int16 **a2)
{
  const unsigned __int16 *v4; // rcx
  int result; // eax
  SYSTEMTIME Date; // [rsp+40h] [rbp-448h] BYREF
  WCHAR LCData[264]; // [rsp+50h] [rbp-438h] BYREF
  IMalloc DateStr[66]; // [rsp+260h] [rbp-228h] BYREF

  memset_0(LCData, 0, 0x208uLL);
  memset_0(DateStr, 0, 0x208uLL);
  v4 = (const unsigned __int16 *)*((_QWORD *)this + 241);
  result = -2147467259;
  if ( v4 )
  {
    result = CProviderUtils::ConvertDateToSystemTime(v4, &Date);
    if ( result >= 0 )
    {
      if ( GetLocaleInfoEx(0LL, 0x20u, LCData, 260) )
      {
        if ( GetDateFormatEx(0LL, 0x40u, &Date, LCData, (LPWSTR)DateStr, 260, 0LL) )
        {
          return CoAllocString(DateStr, a2);
        }
        else
        {
          result = GetLastError();
          if ( result > 0 )
            return (unsigned __int16)result | 0x80070000;
        }
      }
      else
      {
        return -2147467259;
      }
    }
  }
  return result;
}
