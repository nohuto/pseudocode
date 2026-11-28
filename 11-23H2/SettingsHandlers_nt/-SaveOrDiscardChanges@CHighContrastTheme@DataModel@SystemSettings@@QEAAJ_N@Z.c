/*
 * XREFs of ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x1800698E8
 * Callers:
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180069290 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3A8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6A4 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180069588 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18006A998 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::SaveOrDiscardChanges(LPVOID *this, char a2)
{
  bool IsModified; // al
  int v4; // eax
  unsigned int v5; // ebx
  char v7; // bp
  RTL_SRWLOCK *v8; // r12
  const WCHAR **v9; // rsi
  __int64 v10; // r15
  _DWORD *v11; // rdi
  char v12; // r14
  int v13; // eax
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v18; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 )
  {
    v7 = 0;
    v8 = (RTL_SRWLOCK *)(this + 44);
    v9 = (const WCHAR **)&off_1802AB680;
    v10 = 8LL;
    v11 = this + 35;
    do
    {
      v12 = 0;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v18, v8);
      v13 = v11[1];
      if ( v13 != *v11 )
      {
        v7 = 1;
        *v11 = v13;
        v12 = 1;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
      if ( v12 )
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)this,
          *v9,
          v14);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
      v11 += 2;
      v9 += 2;
      --v10;
    }
    while ( v10 );
    if ( v7 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"IsModified",
        v15);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"CanApply",
        v16);
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v18, v8);
    CoTaskMemFree(this[34]);
    this[34] = 0LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
  }
  else
  {
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified((SystemSettings::DataModel::CHighContrastTheme *)this);
    v4 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
           (RTL_SRWLOCK *)&qword_180383F30,
           (__int64)this,
           (unsigned int)IsModified + 3);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FC,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
  }
  return 0LL;
}
