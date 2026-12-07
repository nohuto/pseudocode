/*
 * XREFs of ?RegisterForLoopbackEndpointChangeNotifications@CSharedStreamGroupProxy@@IEAAJXZ
 * Callers:
 *     ?ConfigureAuxiliaryInputStream@CSharedStreamGroupProxy@@IEAAJXZ
 *     ?UpdateLoopbackEndpointChangeRegistration@CSharedStreamGroupProxy@@UEAAXXZ
 * Callees:
 *     ??$_Try_emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$AsWeak@VCSharedStreamGroupProxy@@@WRL@Microsoft@@YAJPEAVCSharedStreamGroupProxy@@PEAVWeakRef@01@@Z
 *     ??$MakeAndInitialize@VCEndpointNotificationDelegator@@V1@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAVCEndpointNotificationDelegator@@AEAVWeakRef@12@@Z
 *     ??$MakeAndInitialize@VCEndpointNotificationDelegator@@V1@AEAVWeakRef@WRL@Microsoft@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@@Details@WRL@Microsoft@@YAJPEAPEAVCEndpointNotificationDelegator@@AEAVWeakRef@12@$$QEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??3@YAXPEAX_K@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SubscribeToWnfAudioRenderEndpointChanges@CEndpointNotificationDelegator@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharedStreamGroupProxy::RegisterForLoopbackEndpointChangeNotifications(
        CSharedStreamGroupProxy *this)
{
  __int64 *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  void *v8; // rcx
  __int64 v9; // rdx
  ULONG v10; // r8d
  int v11; // eax
  unsigned __int64 v13; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+28h] [rbp-48h] BYREF
  void *v15[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v16[3]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v14 = 0LL;
  v15[0] = &v14;
  v2 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)v15);
  v3 = Microsoft::WRL::AsWeak<CSharedStreamGroupProxy>((__int64)this, v2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    std::wstring::wstring(v16, *((_WORD **)this + 37));
    v7 = *(_DWORD *)(*(_QWORD *)std::map<std::wstring,enum AEC_LOOPBACK_SELECTION_MODE>::_Try_emplace<std::wstring,>(
                                  v6,
                                  (__int64)v15,
                                  (__int64)v16)
                   + 64LL);
    if ( v17 >= 8 )
    {
      v13 = 2 * v17 + 2;
      v8 = (void *)v16[0];
      v15[0] = (void *)v16[0];
      if ( v13 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(v15, &v13);
        v8 = v15[0];
      }
      operator delete(v8);
    }
    if ( v7 < 2 )
    {
      v11 = 2;
      if ( v7 != 1 )
      {
        v11 = 0;
      }
      LODWORD(v13) = v11;
      wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::reset((__int64 *)this + 44);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CEndpointNotificationDelegator,CEndpointNotificationDelegator,Microsoft::WRL::WeakRef &,enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002>(
                  (_QWORD *)this + 44,
                  &v14,
                  (int *)&v13) < 0 )
      {
        goto LABEL_19;
      }
      v3 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, __int64))g_DeviceEnumerator->lpVtbl->RegisterEndpointNotificationCallback)(
             g_DeviceEnumerator,
             (*((_QWORD *)this + 44) + 8LL) & -(__int64)(*((_QWORD *)this + 44) != 0LL));
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 1979LL;
        goto LABEL_17;
      }
    }
    else
    {
      if ( v7 - 2 > 1 )
      {
        goto LABEL_19;
      }
      wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::reset((__int64 *)this + 44);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CEndpointNotificationDelegator,CEndpointNotificationDelegator,Microsoft::WRL::WeakRef &>(
                  (_QWORD *)this + 44,
                  &v14) < 0 )
      {
        goto LABEL_19;
      }
      v3 = CEndpointNotificationDelegator::SubscribeToWnfAudioRenderEndpointChanges(
             *((CEndpointNotificationDelegator **)this + 44),
             v9,
             v10);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 1988LL;
        goto LABEL_17;
      }
    }
    *((_BYTE *)this + 360) = 1;
LABEL_19:
    v4 = 0;
    goto LABEL_20;
  }
  v5 = 1968LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
    (const char *)(unsigned int)v3);
LABEL_20:
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v14);
  return v4;
}
