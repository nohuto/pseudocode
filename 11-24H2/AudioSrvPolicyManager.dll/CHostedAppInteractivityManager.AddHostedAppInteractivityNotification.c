/*
 * XREFs of ?AddHostedAppInteractivityNotification@CHostedAppInteractivityManager@@QEAAJPEBG_KKH@Z
 * Callers:
 *     ?RevokeInteractivityFromApps@CPickerHostContext@@QEAAXXZ
 * Callees:
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?GetCumulativeHostedAppInteractivity@CHostedAppInteractivityManager@@AEAAJPEBG_KKPEAPEAVCHostedAppInteractivity@@@Z
 *     ?OnInteractivityNotification@CHostedAppInteractivity@@QEAAXHPEAH0@Z
 *     ?QueueHostedAppInteractivityChangedWorkItem@CHostedAppInteractivityManager@@AEAAJPEBG_KKH@Z
 *     ?RemoveCumulativeHostedAppInteractivity@CHostedAppInteractivityManager@@AEAAXPEAVCHostedAppInteractivity@@@Z
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedAppInteractivityManager::AddHostedAppInteractivityNotification(
        CHostedAppInteractivityManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        int a5)
{
  CHostedAppInteractivityManager *v8; // rcx
  int CumulativeHostedAppInteractivity; // ebx
  CHostedAppInteractivityManager *v10; // rcx
  int v11; // edi
  int v13; // [rsp+30h] [rbp-38h] BYREF
  CHostedAppInteractivity *v14[3]; // [rsp+38h] [rbp-30h] BYREF
  int v15; // [rsp+70h] [rbp+8h] BYREF
  int v16; // [rsp+74h] [rbp+Ch]

  v16 = HIDWORD(this);
  v14[0] = 0LL;
  v13 = 0;
  v15 = 0;
  EnterCriticalSection(&CriticalSection);
  v14[1] = (CHostedAppInteractivity *)&CriticalSection;
  CumulativeHostedAppInteractivity = CHostedAppInteractivityManager::GetCumulativeHostedAppInteractivity(
                                       v8,
                                       a2,
                                       a3,
                                       a4,
                                       v14);
  if ( CumulativeHostedAppInteractivity < 0
    || (CHostedAppInteractivity::OnInteractivityNotification(v14[0], a5, &v13, &v15), v11 = v15, v13)
    && (CumulativeHostedAppInteractivity = CHostedAppInteractivityManager::QueueHostedAppInteractivityChangedWorkItem(
                                             v10,
                                             a2,
                                             a3,
                                             a4,
                                             v15),
        CumulativeHostedAppInteractivity < 0) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_1c004e7844a83aef02453228989ecd61_Traceguids,
        CumulativeHostedAppInteractivity);
    }
    AudPolicyLogError(
      "CHostedAppInteractivityManager::AddHostedAppInteractivityNotification",
      411,
      CumulativeHostedAppInteractivity);
  }
  else if ( !v11 )
  {
    CHostedAppInteractivityManager::RemoveCumulativeHostedAppInteractivity(v10, (void **)v14[0]);
  }
  LeaveCriticalSection(&CriticalSection);
  return (unsigned int)CumulativeHostedAppInteractivity;
}
