/*
 * XREFs of ?HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180105D30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180105EA0 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x18018AF84 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::BackgroundHistory::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  int v4; // esi
  __int64 i; // rdi
  int v6; // r9d
  const WCHAR *v7; // rcx
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-258h]
  unsigned int *v9; // [rsp+28h] [rbp-250h]
  LPCWCH lpString2[4]; // [rsp+30h] [rbp-248h] BYREF
  wchar_t Buffer[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( (unsigned int)(a2 - 6) > 1 )
  {
    if ( !a2 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
        L"IsVisible",
        a3);
    return;
  }
  v4 = 0;
  for ( i = a1 + 32; ; i += 32LL )
  {
    bIgnoreCase[0] = v4;
    if ( (int)StringCchPrintfW(Buffer, 260LL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)bIgnoreCase) >= 0 )
      break;
LABEL_12:
    if ( (unsigned int)++v4 >= 5 )
      return;
  }
  lpString2[0] = 0LL;
  lpString2[1] = (LPCWCH)-1LL;
  lpString2[2] = (LPCWCH)-1LL;
  if ( SHRegAllocData(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
         Buffer,
         v6,
         (void **)lpString2,
         v9) < 0 )
    goto LABEL_10;
  v7 = (const WCHAR *)i;
  if ( *(_QWORD *)(i + 24) >= 8uLL )
    v7 = *(const WCHAR **)i;
  if ( CompareStringOrdinal(v7, -1, lpString2[0], -1, 1) == 2 )
  {
LABEL_10:
    if ( lpString2[0] )
      CoTaskMemFree((LPVOID)lpString2[0]);
    goto LABEL_12;
  }
  CImageWithHistorySetting::UpdateHistory((CImageWithHistorySetting *)(a1 - 224));
  if ( lpString2[0] )
    CoTaskMemFree((LPVOID)lpString2[0]);
}
