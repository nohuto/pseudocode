/*
 * XREFs of ?CreatePrimaryProfileRenderSaDeviceWithDefaultParameters@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUISaDeviceProxy@@@Z
 * Callers:
 *     ?RestoreDisplacedPrimaryProfileStreamGroups@CBtAudioResourceManagerBase@@IEAAJXZ
 * Callees:
 *     ??1?$unique_ptr@USaDeviceParams@@U?$default_delete@USaDeviceParams@@@std@@@std@@QEAA@XZ
 *     ??_GSaDeviceParams@@QEAAPEAXI@Z
 *     ?GetDefaultPrimaryProfileRenderSaDeviceParams@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUSaDeviceParams@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBtAudioResourceManagerBase::CreatePrimaryProfileRenderSaDeviceWithDefaultParameters(
        CBtAudioResourceManagerBase *this,
        struct EndpointCharacteristicsDescriptor *a2,
        unsigned int a3,
        struct ISaDeviceProxy **a4)
{
  int DefaultPrimaryProfileRenderSaDeviceParams; // ebx
  LPVOID *v8; // rax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  SaDeviceParams *v13; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v14[2]; // [rsp+58h] [rbp-1h]
  struct SaDeviceParams *v15; // [rsp+60h] [rbp+7h] BYREF
  char v16; // [rsp+68h] [rbp+Fh]
  __int128 v17; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v13 = 0LL;
  *(_QWORD *)v14 = &v13;
  v15 = 0LL;
  v16 = 1;
  DefaultPrimaryProfileRenderSaDeviceParams = CBtAudioResourceManagerBase::GetDefaultPrimaryProfileRenderSaDeviceParams(
                                                this,
                                                a2,
                                                a3,
                                                &v15);
  if ( v16 )
  {
    v8 = **(LPVOID ***)v14;
    **(_QWORD **)v14 = v15;
    if ( v8 )
    {
      SaDeviceParams::`scalar deleting destructor'(v8);
    }
  }
  if ( DefaultPrimaryProfileRenderSaDeviceParams < 0 )
  {
    v9 = (unsigned int)DefaultPrimaryProfileRenderSaDeviceParams;
    v10 = 504LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
      (const char *)v9);
    std::unique_ptr<SaDeviceParams>::~unique_ptr<SaDeviceParams>((LPVOID **)&v13);
    return (unsigned int)DefaultPrimaryProfileRenderSaDeviceParams;
  }
  v17 = 0LL;
  v11 = (*(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, struct EndpointCharacteristicsDescriptor *, SaDeviceParams *, _QWORD, _DWORD, __int128 *, _QWORD, _QWORD, struct ISaDeviceProxy **))(*(_QWORD *)this + 152LL))(
          this,
          a2,
          v13,
          0LL,
          0,
          &v17,
          0LL,
          0LL,
          a4);
  DefaultPrimaryProfileRenderSaDeviceParams = v11;
  if ( v11 < 0 )
  {
    v9 = (unsigned int)v11;
    v10 = 509LL;
    goto LABEL_8;
  }
  if ( v13 )
  {
    SaDeviceParams::`scalar deleting destructor'((LPVOID *)v13);
  }
  return 0LL;
}
