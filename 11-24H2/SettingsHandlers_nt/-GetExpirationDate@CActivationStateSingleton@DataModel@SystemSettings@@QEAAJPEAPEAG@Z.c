/*
 * XREFs of ?GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800EC59C
 * Callers:
 *     ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F1EE0 (-get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18009386C (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?ConvertDateToSystemTime@CProviderUtils@@SAJPEBGPEAU_SYSTEMTIME@@@Z @ 0x18028A5D4 (-ConvertDateToSystemTime@CProviderUtils@@SAJPEBGPEAU_SYSTEMTIME@@@Z.c)
 */

signed int __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetExpirationDate(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int16 **a2)
{
  const unsigned __int16 *v3; // rcx
  signed int result; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  SYSTEMTIME Date; // [rsp+40h] [rbp-448h] BYREF
  WCHAR LCData[264]; // [rsp+50h] [rbp-438h] BYREF
  WCHAR DateStr[264]; // [rsp+260h] [rbp-228h] BYREF

  Date = 0LL;
  memset_0(LCData, 0, 0x208uLL);
  memset_0(DateStr, 0, 0x208uLL);
  v3 = (const unsigned __int16 *)*((_QWORD *)this + 249);
  result = -2147467259;
  if ( v3 )
  {
    result = CProviderUtils::ConvertDateToSystemTime(v3, &Date);
    if ( result >= 0 )
    {
      if ( GetLocaleInfoEx(0LL, 0x20u, LCData, 260) )
      {
        if ( GetDateFormatEx(0LL, 0x40u, &Date, LCData, DateStr, 260, 0LL) )
        {
          return _AllocString<CTCoAllocPolicy>(v6, v5, (__int64)DateStr);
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
