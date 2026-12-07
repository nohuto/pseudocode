/*
 * XREFs of ?ShowContactCard@CQuickConnectExperienceManager@@UEAAJU_GUID@@_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PEAUIContactCardOptions@456@ME@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIContactCardOptions2@Contacts@ApplicationModel@Windows@@@?$ComPtr@UIContactCardOptions@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIContactCardOptions2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$ExperienceManager_ShowContactCard_Guid@AEAU_GUID@@@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAXAEAU_GUID@@@Z
 *     ??$ExperienceManager_ShowContactCard_Normalized@AEAMAEAMAEAMAEAM@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAXAEAM000@Z
 *     ??$ExperienceManager_ShowContactCard_Params@_NAEAMAEAMAEAMAEAMAEAW4Placement@Popups@UI@Windows@@AEAW4ContactCardHeaderKind@Contacts@ApplicationModel@4@AEAW4ContactCardTabKind@674@AEAI@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAX$$QEA_NAEAM111AEAW4Placement@Popups@UI@Windows@@AEAW4ContactCardHeaderKind@Contacts@ApplicationModel@5@AEAW4ContactCardTabKind@785@AEAI@Z
 *     ??$ExperienceManager_ShowContactCard_Scaled@AEAMAEAMAEAMAEAM@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAXAEAM000@Z
 *     ??0?$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UIContact@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIContact@Contacts@ApplicationModel@Windows@@@Z
 *     ?CopyContactCardOptions@CQuickConnectExperienceManager@@AEAAJPEAUIContactCardOptions@Contacts@ApplicationModel@Windows@@PEAPEAU2345@@Z
 *     ?ExperienceManager_ShowContactCard_Showing@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAXXZ
 *     ?ExperienceManager_ShowContactCard_SkipShowNewContactCardDueToOldOneStillExists@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAXXZ
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?StartActivity@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CQuickConnectExperienceManager::ShowContactCard(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5,
        int a6,
        struct Windows::ApplicationModel::Contacts::IContactCardOptions *a7,
        float a8,
        char a9)
{
  __int64 v13; // rax
  unsigned int LastErrorFailHr; // ebx
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // edx
  float *v19; // r14
  _QWORD *v20; // rsi
  CQuickConnectExperienceManager *v21; // rcx
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  float *v27; // rsi
  float *v28; // rax
  __int64 v29; // rcx
  wil::details *v30; // rcx
  int v31; // eax
  int v32; // edx
  __int64 v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h] BYREF
  int v36; // [rsp+60h] [rbp-A0h] BYREF
  tagPOINT Point; // [rsp+68h] [rbp-98h] BYREF
  int v38; // [rsp+70h] [rbp-90h] BYREF
  int v39; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v40; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v41[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v41,
    (__int64)"ExperienceManager_ShowContactCard");
  v41[0] = (volatile signed __int32 *)&QuickConnectTelemetry::ExperienceManager_ShowContactCard::`vftable';
  QuickConnectTelemetry::ExperienceManager_ShowContactCard::StartActivity((QuickConnectTelemetry::ExperienceManager_ShowContactCard *)v41);
  v13 = *(_QWORD *)a2 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)a2 == *(_QWORD *)&GUID_NULL.Data1 )
  {
    v13 = *(_QWORD *)(a2 + 8) - *(_QWORD *)GUID_NULL.Data4;
  }
  if ( !v13 )
  {
    LastErrorFailHr = -2147024809;
    v15 = 2147942487LL;
    v16 = 399LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
      (const char *)v15);
    goto LABEL_41;
  }
  if ( !a3 )
  {
    LastErrorFailHr = -2147024809;
    v15 = 2147942487LL;
    v16 = 400LL;
    goto LABEL_22;
  }
  if ( !a4 )
  {
    LastErrorFailHr = -2147024809;
    v15 = 2147942487LL;
    v16 = 401LL;
    goto LABEL_22;
  }
  if ( !a7 )
  {
    LastErrorFailHr = -2147024809;
    v15 = 2147942487LL;
    v16 = 402LL;
    goto LABEL_22;
  }
  QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_Guid<_GUID &>(
    (__int64)v41,
    (__int128 *)a2);
  v17 = *(_QWORD *)(a1 + 280) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v17 )
  {
    v17 = *(_QWORD *)(a1 + 288) - *(_QWORD *)GUID_NULL.Data4;
  }
  if ( !v17 )
  {
    *(_OWORD *)(a1 + 280) = *(_OWORD *)a2;
    *(_QWORD *)(a1 + 272) = a3;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact>::operator=((__int64 *)(a1 + 304), a4);
    *(_BYTE *)(a1 + 340) = a9;
    v19 = (float *)(a1 + 320);
    *(_OWORD *)(a1 + 320) = *a5;
    *(_DWORD *)(a1 + 336) = a6;
    v20 = (_QWORD *)(a1 + 312);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)(a1 + 312));
    v22 = CQuickConnectExperienceManager::CopyContactCardOptions(
            v21,
            a7,
            (struct Windows::ApplicationModel::Contacts::IContactCardOptions **)(a1 + 312));
    LastErrorFailHr = v22;
    if ( v22 < 0 )
    {
      v16 = 427LL;
LABEL_21:
      v15 = (unsigned int)v22;
      goto LABEL_22;
    }
    v22 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v20 + 48LL))(*v20, &v39);
    LastErrorFailHr = v22;
    if ( v22 < 0 )
    {
      v16 = 430LL;
      goto LABEL_21;
    }
    v22 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v20 + 64LL))(*v20, &v38);
    LastErrorFailHr = v22;
    if ( v22 < 0 )
    {
      v16 = 433LL;
      goto LABEL_21;
    }
    v36 = 0;
    v40 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContactCardOptions>::As<Windows::ApplicationModel::Contacts::IContactCardOptions2>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 312),
                &v40) >= 0 )
    {
      v35 = 0LL;
      v23 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v40 + 48LL))(v40, &v35);
      LastErrorFailHr = v23;
      if ( v23 < 0 )
      {
        v24 = 443LL;
        goto LABEL_28;
      }
      v23 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v35 + 56LL))(v35, &v36);
      LastErrorFailHr = v23;
      if ( v23 < 0 )
      {
        v24 = 444LL;
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v24,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          (const char *)(unsigned int)v23);
        v25 = v35;
        if ( v35 )
        {
          v35 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        goto LABEL_40;
      }
      v26 = v35;
      if ( v35 )
      {
        v35 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
    }
    v27 = (float *)(a1 + 324);
    LOBYTE(v34) = *(_BYTE *)(a1 + 340) != 0;
    QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_Params<bool,float &,float &,float &,float &,enum Windows::UI::Popups::Placement &,enum Windows::ApplicationModel::Contacts::ContactCardHeaderKind &,enum Windows::ApplicationModel::Contacts::ContactCardTabKind &,unsigned int &>(
      (__int64)v41,
      (char *)&v34,
      (int *)(a1 + 320),
      (int *)(a1 + 324),
      (int *)(a1 + 328),
      (int *)(a1 + 332),
      (int *)(a1 + 336),
      &v39,
      &v38,
      &v36,
      v34);
    v28 = (float *)(a1 + 320);
    v29 = 4LL;
    do
    {
      *v28 = (float)(a8 / 96.0) * *v28;
      ++v28;
      --v29;
    }
    while ( v29 );
    QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_Scaled<float &,float &,float &,float &>(
      (__int64)v41,
      (int *)(a1 + 320),
      (int *)(a1 + 324),
      (int *)(a1 + 328),
      (int *)(a1 + 332));
    Point.x = (int)*v19;
    Point.y = (int)*v27;
    if ( ClientToScreen(*(HWND *)(a1 + 272), &Point) )
    {
      *v19 = (float)Point.x;
      *v27 = (float)Point.y;
      QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_Normalized<float &,float &,float &,float &>(
        (__int64)v41,
        (int *)(a1 + 320),
        (int *)(a1 + 324),
        (int *)(a1 + 328),
        (int *)(a1 + 332));
      QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_Showing((QuickConnectTelemetry::ExperienceManager_ShowContactCard *)v41);
      v31 = CSingleViewShellExperience::Show(
              a1 + 48,
              (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)4);
      LastErrorFailHr = v31;
      if ( v31 >= 0 )
      {
        wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v41,
          v32);
        LastErrorFailHr = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          489LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          (const char *)(unsigned int)v31);
      }
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v30);
    }
LABEL_40:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v40);
    goto LABEL_41;
  }
  QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_SkipShowNewContactCardDueToOldOneStillExists((QuickConnectTelemetry::ExperienceManager_ShowContactCard *)v41);
  wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v41,
    v18);
  LastErrorFailHr = 1;
LABEL_41:
  QuickConnectTelemetry::ExperienceManager_ShowContactCard::~ExperienceManager_ShowContactCard(v41);
  return LastErrorFailHr;
}
