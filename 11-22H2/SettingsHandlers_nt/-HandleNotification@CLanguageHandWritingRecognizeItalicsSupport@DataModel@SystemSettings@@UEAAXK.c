/*
 * XREFs of ?HandleNotification@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800E2560
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3A8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6A4 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800E0F28 (-GetDataInstanceForCurrentlySetLanguage@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::HandleNotification(
        RTL_SRWLOCK *this)
{
  std::_Ref_count_base *Ptr; // rbx
  unsigned int v3; // r8d
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *v5; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( (int)CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstanceForCurrentlySetLanguage(
              (__int64)CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton,
              &v4) < 0 )
  {
    Ptr = (std::_Ref_count_base *)*((_QWORD *)&v4 + 1);
  }
  else
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v5, this + 30);
    this[31].Ptr = (PVOID)v4;
    Ptr = (std::_Ref_count_base *)this[32].Ptr;
    this[32].Ptr = *(PVOID *)((char *)&v4 + 8);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)&this[4],
      (const WCHAR *)&stru_1802DA8F8,
      v3);
  }
  if ( Ptr )
    std::_Ref_count_base::_Decref(Ptr);
}
