/*
 * XREFs of ?Hide@CStartExperienceManager@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMonitorInformation@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_NPEAPEAUHMONITOR__@@@Z
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIStartExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@9@UIDWMStoryboardListener@@UIInputHostLayoutChanges@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_eba303ee992e6a97ac61d22e1b9d43e6_::__lambda_eba303ee992e6a97ac61d22e1b9d43e6_
 *     _lambda_eba303ee992e6a97ac61d22e1b9d43e6_::_lambda_eba303ee992e6a97ac61d22e1b9d43e6_
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_eba303ee992e6a97ac61d22e1b9d43e6___
 */

__int64 __fastcall CStartExperienceManager::Hide(CStartExperienceManager *this, struct CSingleViewShellExperience *a2)
{
  char v2; // si
  int v3; // r14d
  NTSTATUS v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  volatile int *v8; // rdx
  int v9; // edi
  __int64 v10; // rdx
  volatile signed __int64 *v12; // r8
  volatile signed __int64 *v13; // rbx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  void *v19; // r8
  int v20; // edi
  bool v21[4]; // [rsp+30h] [rbp-29h] BYREF
  int v22; // [rsp+34h] [rbp-25h] BYREF
  int v23; // [rsp+38h] [rbp-21h] BYREF
  volatile signed __int64 *v24; // [rsp+40h] [rbp-19h] BYREF
  struct tagRECT v25; // [rsp+48h] [rbp-11h] BYREF
  _WORD Buffer[4]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v27; // [rsp+68h] [rbp+Fh]
  __int64 v28; // [rsp+70h] [rbp+17h]
  __int64 v29; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = 0;
  v23 = (int)a2;
  v22 = 3;
  v3 = (int)a2;
  if ( (_DWORD)a2 && !*((_BYTE *)this + 720) )
  {
    CStartExperienceManager::GetMonitorInformation(
      (CStartExperienceManager *)((char *)this - 40),
      a2,
      &v25,
      (enum EDGEUI_TRAYSTUCKPLACE *)&v22,
      v21,
      0LL);
    Buffer[3] = 0;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    Buffer[2] = v22;
    Buffer[0] = 1;
    Buffer[1] = v3;
    v5 = RtlPublishWnfStateData(WNF_SHEL_START_VISIBILITY_CHANGED, 0LL, Buffer, 0x20u, 0LL) | 0x10000000;
    if ( v5 >= 0 )
    {
      v2 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        452LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
    }
  }
  v6 = 1;
  if ( v3 == 7 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 66) + 48LL))(*((_QWORD *)this + 66));
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        461LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
    if ( v2 )
    {
      v6 = 3;
      *((_BYTE *)this + 723) = 1;
    }
    v9 = CSingleViewShellExperience::Hide(
           (__int64)this + 280,
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v6);
    if ( v9 < 0 )
    {
      v10 = 468LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
  }
  else
  {
    if ( v2 )
    {
      v6 = 3;
      *((_BYTE *)this + 723) = 1;
    }
    v9 = CSingleViewShellExperience::Hide(
           (__int64)this + 280,
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v6);
    if ( v9 < 0 )
    {
      v10 = 477LL;
      goto LABEL_13;
    }
  }
  if ( *((_BYTE *)this + 723) )
  {
    v12 = (volatile signed __int64 *)((char *)this - 40);
    v13 = v12;
    v24 = v12;
    if ( v12 )
    {
      v14 = *((_QWORD *)v12 + 11);
      while ( v14 >= 0 )
      {
        if ( (_DWORD)v14 != 0x7FFFFFFF )
        {
          v15 = v14;
          v14 = _InterlockedCompareExchange64(v12 + 11, v14 + 1, v14);
          if ( v15 != v14 )
          {
            continue;
          }
        }
        goto LABEL_26;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v14 + 16), v8);
LABEL_26:
      v13 = v24;
    }
    v16 = lambda_eba303ee992e6a97ac61d22e1b9d43e6_::_lambda_eba303ee992e6a97ac61d22e1b9d43e6_(
            (__int64 *)&v25.left,
            (__int64 *)&v24,
            (__int64)v12,
            (__int64)&v23,
            &v22);
    v20 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_eba303ee992e6a97ac61d22e1b9d43e6___(
            v18,
            v17,
            v19,
            v16);
    lambda_eba303ee992e6a97ac61d22e1b9d43e6_::__lambda_eba303ee992e6a97ac61d22e1b9d43e6_((volatile signed __int64 **)&v25);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        499LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v20);
    }
    if ( v13 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,Windows::Internal::Shell::Experience::IStartExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IDWMStoryboardListener,IInputHostLayoutChanges>::Release(v13);
    }
  }
  return 0LL;
}
