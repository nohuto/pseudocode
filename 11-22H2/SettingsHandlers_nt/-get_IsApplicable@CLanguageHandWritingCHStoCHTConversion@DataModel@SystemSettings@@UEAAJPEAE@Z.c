/*
 * XREFs of ?get_IsApplicable@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E4370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3D8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6DC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ @ 0x1800EE25C (-IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::get_IsApplicable(
        SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion *this,
        unsigned __int8 *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v5, (RTL_SRWLOCK *)this + 26);
  *a2 = CHandWritingData::IsCHStoCHTConversionSupported(*((CHandWritingData **)this + 27));
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return 0LL;
}
