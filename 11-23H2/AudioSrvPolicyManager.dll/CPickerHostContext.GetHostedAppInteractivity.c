/*
 * XREFs of ?GetHostedAppInteractivity@CPickerHostContext@@AEAAJPEBG_KKPEAPEAVCHostedAppInteractivity@@@Z
 * Callers:
 *     ?AddHostedAppInteractivityNotification@CPickerHostContext@@QEAAJPEBG_KKW4HOSTED_APP_CHANGED@@@Z
 * Callees:
 *     ??_GCHostedAppInteractivity@@QEAAPEAXI@Z
 *     ?AddHead@?$CAtlList@PEAVCHostedAppInteractivity@@V?$CElementTraits@PEAVCHostedAppInteractivity@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCHostedAppInteractivity@@@Z
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?CreateInstance@CHostedAppInteractivity@@SAJPEBG_KKPEAPEAV1@@Z
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerHostContext::GetHostedAppInteractivity(
        CPickerHostContext *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        struct CHostedAppInteractivity **a5)
{
  const unsigned __int16 *v7; // r10
  void **v9; // r14
  int v10; // r15d
  _QWORD *v11; // rbx
  struct CHostedAppInteractivity *v12; // rdi
  __int64 v13; // r8
  __int64 result; // rax
  int *v15; // rbx
  struct CHostedAppInteractivity *v16; // [rsp+20h] [rbp-38h] BYREF
  ATL::CAtlException *v17; // [rsp+28h] [rbp-30h] BYREF

  v7 = a2;
  v9 = 0LL;
  v10 = 0;
  v16 = 0LL;
  v11 = *(_QWORD **)this;
  while ( v11 )
  {
    v12 = (struct CHostedAppInteractivity *)v11[2];
    v11 = (_QWORD *)*v11;
    v16 = v12;
    if ( *((_DWORD *)v12 + 2) == a4 && *((_QWORD *)v12 + 2) == a3 )
    {
      if ( !(unsigned int)_o__wcsicmp(*(_QWORD *)v12, (__int64)v7) )
      {
        goto LABEL_12;
      }
      v7 = a2;
    }
  }
  v10 = CHostedAppInteractivity::CreateInstance(v7, a3, a4, &v16);
  if ( v10 < 0 )
  {
    goto LABEL_13;
  }
  try
  {
    v10 = 0;
    ATL::CAtlList<CHostedAppInteractivity *,ATL::CElementTraits<CHostedAppInteractivity *>>::AddHead(
      (__int64 *)this,
      (__int64 *)&v16,
      v13);
  }
  catch ( ATL::CAtlException *v17 )
  {
    v15 = (int *)v17;
    if ( *(_DWORD *)v17 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v10 = *v15;
    if ( *v15 >= 0 )
    {
      v9 = 0LL;
      goto LABEL_11;
    }
LABEL_13:
    v9 = (void **)v16;
LABEL_14:
    if ( v9 )
    {
      CHostedAppInteractivity::`scalar deleting destructor'(v9);
    }
    if ( v10 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, &WPP_1c004e7844a83aef02453228989ecd61_Traceguids, v10);
      }
      AudPolicyLogError("CPickerHostContext::GetHostedAppInteractivity", 254, v10);
    }
    result = (unsigned int)v10;
  }
LABEL_11:
  v12 = v16;
LABEL_12:
  *a5 = v12;
  goto LABEL_14;
}
