/*
 * XREFs of ?CreateSecondaryProfileRenderSaDeviceWithDefaultParameters@CBtAudioResourceManagerBase@@IEAAJPEAPEAUISaDeviceProxy@@@Z
 * Callers:
 *     ?CreateSaDeviceOnMicrophoneEndpoint@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@PEAPEAUISaDeviceProxy@@@Z
 *     ?CreateSaDeviceOnRenderEndpoint@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@PEAPEAUISaDeviceProxy@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@USaDeviceParams@@U?$default_delete@USaDeviceParams@@@std@@@std@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??_GSaDeviceParams@@QEAAPEAXI@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetDefaultSecondaryProfileRenderSaDeviceParams@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAPEAUSaDeviceParams@@@Z
 *     ?NotifyStreamChange@CBtAudioResourceManagerBase@@IEAAX_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::lambda_call__lambda_254961bb12f0535cea5e965be1582e8b___::_lambda_call__lambda_254961bb12f0535cea5e965be1582e8b___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBtAudioResourceManagerBase::CreateSecondaryProfileRenderSaDeviceWithDefaultParameters(
        RTL_SRWLOCK *this,
        struct ISaDeviceProxy **a2)
{
  int v4; // eax
  int DefaultSecondaryProfileRenderSaDeviceParams; // ebx
  LPVOID *v6; // rax
  int v7; // eax
  SaDeviceParams *v9; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v10[2]; // [rsp+58h] [rbp-1h] BYREF
  struct SaDeviceParams *v11; // [rsp+60h] [rbp+7h] BYREF
  char v12; // [rsp+68h] [rbp+Fh]
  int v13[4]; // [rsp+70h] [rbp+17h] BYREF
  std::_Ref_count_base *v14; // [rsp+80h] [rbp+27h]
  __int128 v15; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *(_OWORD *)v13 = 0LL;
  v14 = 0LL;
  v4 = (*(__int64 (__fastcall **)(PVOID, PVOID, _QWORD, _QWORD, int *))(*(_QWORD *)g_pEndpointCharacteristicsCache + 40LL))(
         g_pEndpointCharacteristicsCache,
         this[6].Ptr,
         0LL,
         0LL,
         v13);
  DefaultSecondaryProfileRenderSaDeviceParams = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      480LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
      (const char *)(unsigned int)v4);
LABEL_11:
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v13);
    return (unsigned int)DefaultSecondaryProfileRenderSaDeviceParams;
  }
  v9 = 0LL;
  *(_QWORD *)v10 = &v9;
  v11 = 0LL;
  v12 = 1;
  DefaultSecondaryProfileRenderSaDeviceParams = CBtAudioResourceManagerBase::GetDefaultSecondaryProfileRenderSaDeviceParams(
                                                  (CBtAudioResourceManagerBase *)this,
                                                  (struct EndpointCharacteristicsDescriptor *)v13,
                                                  &v11);
  if ( v12 )
  {
    v6 = **(LPVOID ***)v10;
    **(_QWORD **)v10 = v11;
    if ( v6 )
    {
      SaDeviceParams::`scalar deleting destructor'(v6);
    }
  }
  if ( DefaultSecondaryProfileRenderSaDeviceParams < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      483LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
      (const char *)(unsigned int)DefaultSecondaryProfileRenderSaDeviceParams);
LABEL_10:
    std::unique_ptr<SaDeviceParams>::~unique_ptr<SaDeviceParams>((LPVOID **)&v9);
    goto LABEL_11;
  }
  CBtAudioResourceManagerBase::NotifyStreamChange(this, 1);
  *(_QWORD *)v10 = this;
  LOBYTE(v11) = 1;
  v15 = 0LL;
  v7 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, int *, SaDeviceParams *, _QWORD, _DWORD, __int128 *, _QWORD, _QWORD, struct ISaDeviceProxy **))this->Ptr
        + 19))(
         this,
         v13,
         v9,
         0LL,
         0,
         &v15,
         0LL,
         0LL,
         a2);
  DefaultSecondaryProfileRenderSaDeviceParams = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      495LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
      (const char *)(unsigned int)v7);
    wil::details::lambda_call__lambda_254961bb12f0535cea5e965be1582e8b___::_lambda_call__lambda_254961bb12f0535cea5e965be1582e8b___((__int64)v10);
    goto LABEL_10;
  }
  if ( v9 )
  {
    SaDeviceParams::`scalar deleting destructor'((LPVOID *)v9);
  }
  if ( v14 )
  {
    std::_Ref_count_base::_Decref(v14);
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v13);
  return 0LL;
}
