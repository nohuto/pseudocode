/*
 * XREFs of ?DoGetValueAsyncWork@CFirstDayOfWeekSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D8950
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Add@?$CTSimpleArray@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@@@QEAAJ$$QEAV?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@PEA_K@Z @ 0x1800B8638 (-Add@-$CTSimpleArray@V-$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V-$CTPoli.c)
 *     ?GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAUHSTRING__@@@Z @ 0x1800D8EC4 (-GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAU.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CFirstDayOfWeekSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CFirstDayOfWeekSetting *this)
{
  int LocalizedDayName; // edi
  signed int LastError; // eax
  signed int v4; // eax
  signed int v5; // eax
  unsigned int v6; // r8d
  int i; // r14d
  void *v8; // rax
  _QWORD *v9; // r12
  SystemSettings::DataModel::CRegionFormatNotificationSingleton *v10; // rcx
  unsigned int v11; // r13d
  void *v12; // r8
  void *v13; // rbx
  HSTRING v14; // rcx
  HSTRING v15; // rcx
  unsigned int v16; // r8d
  int v17; // [rsp+80h] [rbp+48h] BYREF
  int v18; // [rsp+88h] [rbp+50h] BYREF
  unsigned int LCData; // [rsp+90h] [rbp+58h] BYREF
  void *Block; // [rsp+98h] [rbp+60h] BYREF

  LocalizedDayName = 0;
  if ( !GetLocaleInfoEx(0LL, 0x20001009u, (LPWSTR)&LCData, 2) )
  {
    LastError = GetLastError();
    LocalizedDayName = LastError;
    if ( LastError > 0 )
      LocalizedDayName = (unsigned __int16)LastError | 0x80070000;
  }
  v18 = 0;
  if ( LocalizedDayName >= 0 && !GetLocaleInfoEx(0LL, 0x2000100Cu, (LPWSTR)&v18, 2) )
  {
    v4 = GetLastError();
    LocalizedDayName = v4;
    if ( v4 > 0 )
      LocalizedDayName = (unsigned __int16)v4 | 0x80070000;
  }
  v17 = 0;
  if ( LocalizedDayName >= 0 && !GetLocaleInfoEx(0LL, 0xA000100C, (LPWSTR)&v17, 2) )
  {
    v5 = GetLastError();
    LocalizedDayName = v5;
    if ( v5 > 0 )
      LocalizedDayName = (unsigned __int16)v5 | 0x80070000;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  for ( i = 0; i < 7; ++i )
  {
    if ( LocalizedDayName < 0 )
      break;
    v8 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      *((_QWORD *)v8 + 1) = 0LL;
      v10 = (SystemSettings::DataModel::CRegionFormatNotificationSingleton *)((i + v17) / 7u);
      v11 = (i + v17) % 7u;
      *(_DWORD *)v8 = v11;
      LocalizedDayName = SystemSettings::DataModel::CRegionFormatNotificationSingleton::GetLocalizedDayName(
                           v10,
                           LCData,
                           v11,
                           (HSTRING *)v8 + 1);
      if ( LocalizedDayName < 0 )
        goto LABEL_23;
      Block = v9;
      LocalizedDayName = CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>>::Add(
                           (__int64)this + 272,
                           (__int64 *)&Block,
                           v12);
      v13 = Block;
      if ( Block )
      {
        v14 = (HSTRING)*((_QWORD *)Block + 1);
        if ( v14 )
          WindowsDeleteString(v14);
        operator delete(v13);
      }
      if ( v11 == v18 )
        *((_QWORD *)this + 33) = (unsigned int)i;
      if ( LocalizedDayName < 0 )
      {
LABEL_23:
        v15 = (HSTRING)v9[1];
        if ( v15 )
          WindowsDeleteString(v15);
        operator delete(v9);
      }
    }
    else
    {
      LocalizedDayName = -2147024882;
    }
  }
  if ( this != (SystemSettings::DataModel::CFirstDayOfWeekSetting *)-216LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  if ( LocalizedDayName >= 0 )
  {
    *((_BYTE *)this + 256) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues", v6);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v16);
  }
}
