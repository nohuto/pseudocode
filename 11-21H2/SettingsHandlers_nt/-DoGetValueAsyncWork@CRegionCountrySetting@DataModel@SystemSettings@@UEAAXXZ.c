/*
 * XREFs of ?DoGetValueAsyncWork@CRegionCountrySetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D8B90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??$_MergeSort@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@?$CTSimpleArray@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@@@QEAAXAEBVCSRegionHomeCompareHelper@DataModel@SystemSettings@@_K1@Z @ 0x1800D763C (--$_MergeSort@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@-$CTSimpleArray@V-$CAutoMemP.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CRegionCountrySetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CRegionCountrySetting *this)
{
  signed int v2; // ebx
  signed int LastError; // eax
  unsigned __int64 v4; // rcx
  LPVOID *v5; // r14
  unsigned __int64 v6; // rcx
  GEOID UserGeoID; // eax
  unsigned __int64 i; // r8
  unsigned int v9; // r8d
  char v10; // [rsp+50h] [rbp+8h] BYREF
  char *v11; // [rsp+58h] [rbp+10h]

  v2 = 0;
  EnterCriticalSection(&SystemSettings::DataModel::CRegionCountrySetting::s_csEnumRegionProcLock);
  SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis = this;
  if ( !EnumSystemGeoID(0x10u, 0, SystemSettings::DataModel::CRegionCountrySetting::s_EnumRegionsProc) )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
  }
  SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis = 0LL;
  LeaveCriticalSection(&SystemSettings::DataModel::CRegionCountrySetting::s_csEnumRegionProcLock);
  if ( v2 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
    v11 = (char *)this + 216;
    v4 = *((_QWORD *)this + 35);
    if ( v4 > 1 )
    {
      v5 = (LPVOID *)((char *)this + 288);
      v6 = v4 >> 1;
      *((_QWORD *)this + 36) = 0LL;
      if ( is_mul_ok(v6, 8uLL)
        && (int)CTCoAllocPolicy::Realloc(
                  (IMalloc *)v6,
                  (v6 * (unsigned __int128)8uLL) >> 64,
                  0LL,
                  8 * v6,
                  (void **)this + 36) >= 0 )
      {
        CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>>::_MergeSort<SystemSettings::DataModel::CSRegionHomeCompareHelper>(
          (__int64)this + 272,
          (__int64)&v10,
          0LL,
          *((_QWORD *)this + 35));
        CoTaskMemFree(*v5);
        *v5 = 0LL;
      }
    }
    UserGeoID = GetUserGeoID(0x10u);
    for ( i = 0LL; i < *((_QWORD *)this + 35); ++i )
    {
      if ( UserGeoID == **(_DWORD **)(*((_QWORD *)this + 34) + 8 * i) )
        *((_QWORD *)this + 33) = i;
    }
    if ( this != (SystemSettings::DataModel::CRegionCountrySetting *)-216LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
    *((_BYTE *)this + 256) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues", i);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v9);
  }
}
