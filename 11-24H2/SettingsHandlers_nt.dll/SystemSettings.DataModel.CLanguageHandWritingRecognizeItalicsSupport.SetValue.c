/*
 * XREFs of ?SetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?SetTabtipUserKeyDWORDSetting@@YAJPEBGK@Z
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::SetValue(
        RTL_SRWLOCK *this,
        unsigned __int8 a2)
{
  int v2; // ebx
  unsigned int v3; // ebx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v5, this + 26);
  v3 = SetTabtipUserKeyDWORDSetting(L"RecognizeItalicsEnabled", v2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return v3;
}
