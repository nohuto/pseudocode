/*
 * XREFs of ?SetValue@CTimeFormatSetting@DataModel@SystemSettings@@MEAAJPEAVCTimeDateFormat@23@@Z @ 0x1800DA450
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x18004E940 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeFormatSetting::SetValue(
        SystemSettings::DataModel::CTimeFormatSetting *this,
        HSTRING *a2)
{
  unsigned int v3; // edi
  const WCHAR *StringRawBuffer; // rax
  signed int LastError; // eax

  v3 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(*a2, 0LL);
  if ( SetLocaleInfoW(0x400u, *(_DWORD *)(*((_QWORD *)this + 11) + 24LL), StringRawBuffer) )
  {
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)&SystemSettings::DataModel::g_RegionFormatNotificationSingleton);
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"intl");
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v3;
}
