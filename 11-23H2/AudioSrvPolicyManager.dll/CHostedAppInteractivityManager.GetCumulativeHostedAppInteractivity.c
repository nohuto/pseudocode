/*
 * XREFs of ?GetCumulativeHostedAppInteractivity@CHostedAppInteractivityManager@@AEAAJPEBG_KKPEAPEAVCHostedAppInteractivity@@@Z
 * Callers:
 *     ?AddHostedAppInteractivityNotification@CHostedAppInteractivityManager@@QEAAJPEBG_KKH@Z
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
  void **v5; // rbx
  int v6; // edi
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 result; // rax
  int *v11; // rbx
  struct CHostedAppInteractivity *v12; // [rsp+20h] [rbp-18h] BYREF
  ATL::CAtlException *v13; // [rsp+28h] [rbp-10h] BYREF

  v5 = 0LL;
  v6 = 0;
  v12 = 0LL;
  v7 = (_QWORD *)qword_180061698;
  while ( v7 )
  {
    v8 = v7[2];
    v7 = (_QWORD *)*v7;
    v12 = (struct CHostedAppInteractivity *)v8;
    if ( *(_DWORD *)(v8 + 8) == a4 && *(_QWORD *)(v8 + 16) == a3 )
    {
      goto LABEL_10;
    }
  }
  v6 = CHostedAppInteractivity::CreateInstance(a2, a3, a4, &v12);
  if ( v6 < 0 )
  {
    goto LABEL_11;
  }
  try
  {
    v6 = 0;
    ATL::CAtlList<CHostedAppInteractivity *,ATL::CElementTraits<CHostedAppInteractivity *>>::AddHead(
      &qword_180061698,
      (__int64 *)&v12,
      v9);
  }
  catch ( ATL::CAtlException *v13 )
  {
    v11 = (int *)v13;
    if ( *(_DWORD *)v13 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v6 = *v11;
    if ( *v11 >= 0 )
    {
      v5 = 0LL;
      goto LABEL_10;
    }
LABEL_11:
    v5 = (void **)v12;
LABEL_12:
    if ( v5 )
    {
      CHostedAppInteractivity::`scalar deleting destructor'(v5);
    }
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x11u, &WPP_1c004e7844a83aef02453228989ecd61_Traceguids, v6);
      }
      AudPolicyLogError("CHostedAppInteractivityManager::GetCumulativeHostedAppInteractivity", 457, v6);
    }
    result = (unsigned int)v6;
  }
LABEL_10:
  *a5 = v12;
  goto LABEL_12;
}
