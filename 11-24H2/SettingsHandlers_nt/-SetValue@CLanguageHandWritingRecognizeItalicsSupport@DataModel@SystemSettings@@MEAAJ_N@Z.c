/*
 * XREFs of ?SetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18013DFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005B1CC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800653A8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SetTabtipUserKeyDWORDSetting@@YAJPEBGK@Z @ 0x180147EB0 (-SetTabtipUserKeyDWORDSetting@@YAJPEBGK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::SetValue(
        RTL_SRWLOCK *this,
        unsigned __int8 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // ebx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v5, this + 26);
  v3 = SetTabtipUserKeyDWORDSetting(L"RecognizeItalicsEnabled", v2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return v3;
}
