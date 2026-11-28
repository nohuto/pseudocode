/*
 * XREFs of ?GetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAA_NXZ @ 0x18013CCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005B1CC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800653A8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z @ 0x180147DAC (-GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::GetValue(RTL_SRWLOCK *this)
{
  bool v1; // bl
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v4; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v4, this + 26);
  v1 = 0;
  v3 = 0;
  if ( (int)GetTabtipUserKeyDWORDSetting(L"RecognizeItalicsEnabled", 0, &v3) >= 0 )
    v1 = v3 != 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v4);
  return v1;
}
