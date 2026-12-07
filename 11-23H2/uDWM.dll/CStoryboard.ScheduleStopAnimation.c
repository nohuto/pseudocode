/*
 * XREFs of ?ScheduleStopAnimation@CStoryboard@@QEAAJXZ
 * Callers:
 *     ?Abandon@CStoryboard@@QEAAXXZ
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_Cleanup@CStoryboard@@IEAAXXZ
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?ScheduleStopAnimation@CAnimationEngine@@QEAAJI@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStoryboard::ScheduleStopAnimation(CStoryboard *this)
{
  unsigned int v2; // edi
  CAnimationEngine *v3; // rax
  CAnimationEngine *v4; // rbx
  int v5; // edx
  int v6; // eax
  _RTL_CRITICAL_SECTION *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v2 = 0;
  v3 = CDesktopManager::AcquireAnimationEngine();
  v4 = v3;
  if ( v3 )
  {
    v5 = *((_DWORD *)this + 7);
    if ( v5 != -1 )
    {
      v6 = CAnimationEngine::ScheduleStopAnimation(v3, v5);
      v2 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v6, 0x1679u);
      }
    }
  }
  CStoryboard::_Cleanup(this);
  if ( v4 )
  {
    CAnimationEngine::Release(v4);
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v8);
  return v2;
}
