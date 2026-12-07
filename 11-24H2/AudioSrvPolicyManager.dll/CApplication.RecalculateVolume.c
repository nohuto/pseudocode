/*
 * XREFs of ?RecalculateVolume@CApplication@@IEAAJW4AudioVolumeChangeType@@@Z
 * Callers:
 *     ?ApplyPBMPolicy@CApplicationManager@@QEAAJPEAVCApplication@@IH@Z
 *     ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 * Callees:
 *     ?NotifyVolumePolicyChange@CApplication@@IEAAXXZ
 *     ?RecalculateVolume@CProcess@@QEAAJW4AudioVolumeChangeType@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplication::RecalculateVolume(__int64 a1, int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  _QWORD *v5; // rbx
  __int64 v6; // rcx

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v5 = *(_QWORD **)(a1 + 72);
  while ( v5 )
  {
    v6 = v5[2];
    v5 = (_QWORD *)*v5;
    if ( !*(_DWORD *)(v6 + 456) )
    {
      CProcess::RecalculateVolume(v6, a2);
    }
  }
  CApplication::NotifyVolumePolicyChange((CApplication *)a1);
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return 0LL;
}
