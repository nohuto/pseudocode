/*
 * XREFs of ?StartAppViewTitleChangeListener@TaskFlowImmersiveShellBroker@@AEAAJXZ
 * Callers:
 *     ?ReinitializeObjects@TaskFlowImmersiveShellBroker@@AEAAJXZ
 * Callees:
 *     ??$Make@VAppViewTitleChangeListenerFactory@DataEngine@TaskFlow@Shell@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAppViewTitleChangeListenerFactory@DataEngine@TaskFlow@Shell@Internal@Windows@@@12@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveTimelineActivities@@@details@wil@@QEAA_NXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIAppViewTitleChangeListenerFactory@DataEngine@TaskFlow@Shell@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall TaskFlowImmersiveShellBroker::StartAppViewTitleChangeListener(
        TaskFlowImmersiveShellBroker *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v6; // rdi
  __int64 *v7; // rax
  volatile int *v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rcx
  unsigned int v11; // edi
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 (__fastcall *v14)(__int64, __int64, char *); // rsi
  int v15; // eax
  __int64 v16; // rdi
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v19; // [rsp+48h] [rbp+10h] BYREF
  __int64 v20; // [rsp+50h] [rbp+18h]
  __int64 v21; // [rsp+58h] [rbp+20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveTimelineActivities>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_RemoveTimelineActivities>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    return 0LL;
  }
  v6 = *((_QWORD *)this + 26);
  v21 = v6;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v7 = Microsoft::WRL::Details::Make<Windows::Internal::Shell::TaskFlow::DataEngine::AppViewTitleChangeListenerFactory,>(&v19);
    v9 = *v7;
    if ( *v7 )
    {
      v9 += 40LL;
    }
    v20 = v9;
    *v7 = 0LL;
    v10 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Shell::TaskFlow::DataEngine::IAppViewTitleChangeListenerFactory>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        v10,
        v8);
    }
    if ( !v9 )
    {
      v11 = -2147024882;
      v12 = 2147942414LL;
      v13 = 716LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
        (const char *)v12);
      goto LABEL_16;
    }
    v14 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v9 + 48LL);
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)this + 28);
    v15 = v14(v9, v6, (char *)this + 224);
    v11 = v15;
    if ( v15 < 0 )
    {
      v12 = (unsigned int)v15;
      v13 = 717LL;
      goto LABEL_12;
    }
    v16 = *((_QWORD *)this + 28);
    v19 = v16;
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
      v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 48LL))(v16);
      v11 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          722LL,
          (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease(&v19);
LABEL_16:
        if ( v9 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        goto LABEL_21;
      }
    }
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease(&v19);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v11 = 0;
LABEL_21:
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease(&v21);
  return v11;
}
