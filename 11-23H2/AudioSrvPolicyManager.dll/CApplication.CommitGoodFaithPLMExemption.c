/*
 * XREFs of ?CommitGoodFaithPLMExemption@CApplication@@QEAAJXZ
 * Callers:
 *     ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callees:
 *     ?ApplyPBMPolicy@CApplicationManager@@QEAAJPEAVCApplication@@IH@Z
 *     ?CleanupGoodFaithExemptionTimer@CApplication@@QEAAJXZ
 */

__int64 __fastcall CApplication::CommitGoodFaithPLMExemption(CApplication *this)
{
  CApplicationManager *v2; // rcx

  CApplication::CleanupGoodFaithExemptionTimer((const wchar_t **)this);
  if ( *((_DWORD *)this + 155) == 2 )
  {
    *(_QWORD *)((char *)this + 620) = 0LL;
    *(_QWORD *)((char *)this + 628) = 0LL;
    *(_QWORD *)((char *)this + 636) = 0LL;
    *((_DWORD *)this + 161) = 1;
  }
  v2 = g_ApplicationManager;
  *((_DWORD *)this + 108) = 0;
  CApplicationManager::ApplyPBMPolicy(v2, this, 0xD1u, 0);
  return 0LL;
}
