/*
 * XREFs of ?GetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800E87D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z @ 0x1800F5DD0 (-GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::GetValue(
        RTL_SRWLOCK *this,
        struct IInspectable **a2)
{
  RTL_SRWLOCK *v4; // rsi
  _DWORD *Ptr; // rbx
  int ResourceStringById; // ebx
  unsigned __int16 **v7; // r8
  unsigned int v8; // r8d
  unsigned int v10; // [rsp+20h] [rbp-148h] BYREF
  LPVOID pv[5]; // [rsp+28h] [rbp-140h] BYREF
  wchar_t Buffer[128]; // [rsp+50h] [rbp-118h] BYREF

  v4 = this + 26;
  AcquireSRWLockShared(this + 26);
  pv[3] = v4;
  *a2 = 0LL;
  Ptr = this[27].Ptr;
  v10 = 0;
  Ptr[513] = 0;
  if ( (int)GetTabtipUserKeyDWORDSetting(L"CHStoCHTConversion", 0, &v10) >= 0 )
    Ptr[513] = v10;
  ResourceStringById = StringCchPrintfW(
                         Buffer,
                         128LL,
                         L"SystemSettings_Language_HandwritingCHStoCHTConversion_value%u",
                         (unsigned int)Ptr[513]);
  if ( ResourceStringById >= 0 )
  {
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)Buffer,
                           (unsigned __int16 **)pv,
                           v7);
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], a2, v8);
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
  }
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return (unsigned int)ResourceStringById;
}
