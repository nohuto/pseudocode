/*
 * XREFs of ?GetCumulativeHostedAppInteractivity@CHostedAppInteractivityManager@@AEAAJPEBG_KKPEAPEAVCHostedAppInteractivity@@@Z
 * Callers:
 *     ?AddHostedAppInteractivityNotification@CHostedAppInteractivityManager@@QEAAJPEBG_KKH@Z
 *     ?AddHostedAppInteractivityNotification@CPickerHostContext@@QEAAJPEBG_KKW4HOSTED_APP_CHANGED@@@Z
 * Callees:
 *     ??_GCHostedAppInteractivity@@QEAAPEAXI@Z
 *     ?AddHead@?$CAtlList@PEAVCHostedAppInteractivity@@V?$CElementTraits@PEAVCHostedAppInteractivity@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCHostedAppInteractivity@@@Z
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?CreateInstance@CHostedAppInteractivity@@SAJPEBG_KKPEAPEAV1@@Z
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedAppInteractivityManager::GetCumulativeHostedAppInteractivity(
        CHostedAppInteractivityManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        struct CHostedAppInteractivity **a5)
{
  int v6; // ebx
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  void **v9; // rcx
  __int64 result; // rax
  ATL::CAtlException *v11; // rbx
  CHostedAppInteractivity *v12; // [rsp+20h] [rbp-18h] BYREF
  ATL::CAtlException *v13; // [rsp+28h] [rbp-10h] BYREF
  int v14; // [rsp+40h] [rbp+8h]

  v6 = 0;
  v12 = 0LL;
  v7 = (_QWORD *)qword_180069A88;
  while ( v7 )
  {
    v8 = v7[2];
    v7 = (_QWORD *)*v7;
    v12 = (CHostedAppInteractivity *)v8;
    if ( *(_DWORD *)(v8 + 8) == a4 && *(_QWORD *)(v8 + 16) == a3 )
    {
      goto LABEL_9;
    }
  }
  v6 = CHostedAppInteractivity::CreateInstance(a2, a3, a4, &v12);
  if ( v6 < 0 )
  {
    goto LABEL_10;
  }
  try
  {
    v6 = 0;
    ATL::CAtlList<CHostedAppInteractivity *,ATL::CElementTraits<CHostedAppInteractivity *>>::AddHead(
      &qword_180069A88,
      &v12);
  }
  catch ( ATL::CAtlException *v13 )
  {
    v11 = v13;
    if ( *(_DWORD *)v13 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v14 = *(_DWORD *)v11;
    v6 = *(_DWORD *)v11;
    if ( v14 >= 0 )
    {
      goto LABEL_9;
    }
LABEL_10:
    v9 = (void **)v12;
LABEL_11:
    if ( v9 )
    {
      CHostedAppInteractivity::`scalar deleting destructor'(v9);
    }
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, &WPP_1c004e7844a83aef02453228989ecd61_Traceguids, v6);
      }
      AudPolicyLogError("CHostedAppInteractivityManager::GetCumulativeHostedAppInteractivity", 457, v6);
    }
    result = (unsigned int)v6;
  }
LABEL_9:
  *a5 = v12;
  v9 = 0LL;
  goto LABEL_11;
}
