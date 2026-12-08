/*
 * XREFs of ?OnHostedAppStateChanged@PickerHostContextManager@@YAJPEBG_KKW4HOSTED_APP_CHANGED@@PEAPEAX@Z
 * Callers:
 *     PbmReportHostedAppStateChange
 *     PbmReportHostedAppStateChange_2
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCPickerHostContext@@QEAAPEAXI@Z
 *     ?AddHostedAppInteractivityNotification@CPickerHostContext@@QEAAJPEBG_KKW4HOSTED_APP_CHANGED@@@Z
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?IsValidPickerHostContext@PickerHostContextManager@@YAHPEAVCPickerHostContext@@@Z
 *     ?NewNode@?$CAtlList@PEAVCPickerHostContext@@V?$CElementTraits@PEAVCPickerHostContext@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAVCPickerHostContext@@PEAV312@1@Z
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PickerHostContextManager::OnHostedAppStateChanged(
        const unsigned __int16 *a1,
        CHostedAppInteractivity *a2,
        int a3,
        int a4,
        PickerHostContextManager **a5)
{
  int v5; // esi
  int v6; // r14d
  CHostedAppInteractivity *v7; // r15
  const unsigned __int16 *v8; // r12
  struct CPickerHostContext *v9; // rdx
  PickerHostContextManager **v10; // r13
  CPickerHostContext *v11; // rdi
  CPickerHostContext *v12; // rax
  __int64 v13; // r8
  __int64 *v14; // rax
  CPickerHostContext *v15; // rax
  int v16; // edi
  int *v18; // rbx
  int v19[2]; // [rsp+30h] [rbp-68h]
  CPickerHostContext *v20; // [rsp+38h] [rbp-60h] BYREF
  CPickerHostContext *v21; // [rsp+40h] [rbp-58h]
  _RTL_CRITICAL_SECTION *v22; // [rsp+48h] [rbp-50h]
  ATL::CAtlException *v23; // [rsp+50h] [rbp-48h] BYREF

  v5 = a4;
  v6 = a3;
  v7 = a2;
  v8 = a1;
  EnterCriticalSection(&PickerHostContextManager::s_csPickerHostContextList);
  v22 = &PickerHostContextManager::s_csPickerHostContextList;
  v10 = a5;
  v11 = *a5;
  if ( *a5 && (unsigned int)PickerHostContextManager::IsValidPickerHostContext(*a5, v9) )
  {
    goto LABEL_13;
  }
  v12 = (CPickerHostContext *)operator new(0x30uLL);
  *(_QWORD *)v19 = v12;
  if ( v12 )
  {
    try
    {
      *((_QWORD *)v12 + 5) = 10LL;
      *(_QWORD *)v12 = 0LL;
      *((_QWORD *)v12 + 1) = 0LL;
      *((_QWORD *)v12 + 2) = 0LL;
      *((_QWORD *)v12 + 3) = 0LL;
      *((_QWORD *)v12 + 4) = 0LL;
      v21 = v12;
      v11 = v12;
      v20 = v12;
      v14 = ATL::CAtlList<CPickerHostContext *,ATL::CElementTraits<CPickerHostContext *>>::NewNode(
              0LL,
              (__int64 *)&v20,
              v13,
              PickerHostContextManager::s_PickerHostContextList);
      if ( PickerHostContextManager::s_PickerHostContextList )
      {
        *(_QWORD *)(PickerHostContextManager::s_PickerHostContextList + 8) = v14;
      }
      else
      {
        qword_180060C80 = (__int64)v14;
      }
      PickerHostContextManager::s_PickerHostContextList = (__int64)v14;
      v15 = *(CPickerHostContext **)v19;
    }
    catch ( ATL::CAtlException *v23 )
    {
      v18 = (int *)v23;
      if ( *(_DWORD *)v23 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      v16 = *v18;
      if ( *v18 < 0 )
      {
        CPickerHostContext::`scalar deleting destructor'((__int64 **)v21);
        goto LABEL_16;
      }
      v10 = a5;
      v5 = a4;
      v6 = a3;
      v7 = a2;
      v8 = a1;
      v11 = v20;
      v15 = v21;
    }
    *v10 = v15;
LABEL_13:
    v16 = CPickerHostContext::AddHostedAppInteractivityNotification(v11, v8, v7, v6, v5);
    if ( v16 >= 0 )
    {
      goto LABEL_21;
    }
    goto LABEL_16;
  }
  v16 = -2147024882;
LABEL_16:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, &WPP_1c004e7844a83aef02453228989ecd61_Traceguids, v16);
  }
  AudPolicyLogError("PickerHostContextManager::OnHostedAppStateChanged", 80, v16);
LABEL_21:
  LeaveCriticalSection(&PickerHostContextManager::s_csPickerHostContextList);
  return (unsigned int)v16;
}
