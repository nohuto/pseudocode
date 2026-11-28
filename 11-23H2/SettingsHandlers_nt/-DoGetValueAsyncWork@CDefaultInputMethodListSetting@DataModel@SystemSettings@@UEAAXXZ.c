/*
 * XREFs of ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800BDD40
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800287EC (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??1?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@QEAA@XZ @ 0x1800BDA78 (--1-$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VCInputMethod@DataModel@SystemSettings@@U?$default_delete@VCInputMethod@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800BDA94 (--1-$unique_ptr@VCInputMethod@DataModel@SystemSettings@@U-$default_delete@VCInputMethod@DataMode.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x1800C08E4 (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x1800C0B20 (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CDefaultInputMethodListSetting *this)
{
  CKeyboardLogicSingleton *v2; // rcx
  int v3; // ebx
  int v4; // r14d
  void *v5; // rax
  void *v6; // rsi
  void *v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  _RTL_CRITICAL_SECTION *v13; // [rsp+20h] [rbp-38h] BYREF
  void *v14; // [rsp+68h] [rbp+10h] BYREF
  int v15; // [rsp+70h] [rbp+18h]
  void *v16; // [rsp+78h] [rbp+20h] BYREF

  v3 = RoInitialize(1LL);
  v15 = v3;
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = operator new(0x408uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    v14 = v5;
    if ( v5 )
      memset_0(v5, 0, 0x408uLL);
    else
      v6 = 0LL;
    v16 = v6;
    if ( v6 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
      v13 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
      v16 = 0LL;
      v14 = v6;
      v4 = 0;
      v8 = *((_QWORD *)this + 35);
      if ( v8 != *((_QWORD *)this + 37)
        || (v4 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   (_QWORD *)this + 34,
                   v8 + 1,
                   v7),
            v4 >= 0) )
      {
        v9 = *((_QWORD *)this + 35);
        *((_QWORD *)this + 35) = v9 + 1;
        v10 = (_QWORD *)(*((_QWORD *)this + 34) + 8 * v9);
        if ( v10 )
        {
          v14 = 0LL;
          *v10 = v6;
        }
      }
      CAutoMemPtr<SystemSettings::DataModel::CInputMethod>::~CAutoMemPtr<SystemSettings::DataModel::CInputMethod>(&v14);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
    }
    std::unique_ptr<SystemSettings::DataModel::CInputMethod>::~unique_ptr<SystemSettings::DataModel::CInputMethod>(&v16);
    if ( v4 >= 0 && (int)CKeyboardLogicSingleton::EnumerateInstalledKeyboards(v2, (char *)this - 32) >= 0 )
    {
      *((_BYTE *)this + 256) = 1;
      *((_QWORD *)this + 33) = 0LL;
      if ( (int)CKeyboardLogicSingleton::GetKeyboardOverride(v2, (int *)&v14) >= 0 )
        *((_QWORD *)this + 33) = (int)v14 + 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues", v11);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v12);
    }
  }
  if ( v3 >= 0 )
    RoUninitialize(v2);
}
