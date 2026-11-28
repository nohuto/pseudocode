/*
 * XREFs of ?DoGetValueAsyncWork@CDateFormatSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D8750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDateFormatSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CDateFormatSetting *this)
{
  signed int v2; // ebx
  signed int LastError; // eax
  signed int v4; // eax
  signed int v5; // eax
  unsigned int v6; // r8d
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rsi
  const WCHAR *StringRawBuffer; // rax
  unsigned int v10; // r8d
  WCHAR LCData[2]; // [rsp+30h] [rbp-168h] BYREF
  WCHAR String2[152]; // [rsp+40h] [rbp-158h] BYREF

  wcscpy((wchar_t *)LCData, L"\x01");
  v2 = 0;
  if ( GetLocaleInfoEx(0LL, 0x20001009u, LCData, 2) )
    goto LABEL_8;
  LastError = GetLastError();
  v2 = LastError;
  if ( LastError > 0 )
    v2 = (unsigned __int16)LastError | 0x80070000;
  if ( v2 >= 0 )
  {
LABEL_8:
    if ( EnumCalendarInfoExEx(
           SystemSettings::DataModel::CDateFormatSetting::s_FillDatesProc,
           0LL,
           *(CALID *)LCData,
           0LL,
           *(_DWORD *)(*((_QWORD *)this + 11) + 28LL),
           (LPARAM)this) )
    {
      goto LABEL_9;
    }
    v4 = GetLastError();
    v2 = v4;
    if ( v4 > 0 )
      v2 = (unsigned __int16)v4 | 0x80070000;
    if ( v2 >= 0 )
    {
LABEL_9:
      memset_0(String2, 0, 0x12CuLL);
      if ( !GetLocaleInfoEx(0LL, *(_DWORD *)(*((_QWORD *)this + 11) + 24LL), String2, 150) )
      {
        v5 = GetLastError();
        v2 = v5;
        if ( v5 > 0 )
          v2 = (unsigned __int16)v5 | 0x80070000;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
      v7 = *((_QWORD *)this + 35);
      v8 = 0LL;
      if ( v2 >= 0 )
      {
        while ( v8 < v7 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(**(HSTRING **)(*((_QWORD *)this + 34) + 8 * v8), 0LL);
          if ( CompareStringOrdinal(StringRawBuffer, -1, String2, -1, 0) == 2 )
            *((_QWORD *)this + 33) = v8;
          ++v8;
        }
      }
      if ( this != (SystemSettings::DataModel::CDateFormatSetting *)-216LL )
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
      if ( v2 >= 0 )
      {
        *((_BYTE *)this + 256) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues", v6);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v10);
      }
    }
  }
}
