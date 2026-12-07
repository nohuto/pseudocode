/*
 * XREFs of ?AssignResourceGroup@CConstraintModelResourceManager@@AEAAJPEAUIMMDevice@@PEBG1KPEAU_ResourceInfo@@KKHPEAUResourceHandleInfo@@@Z
 * Callers:
 *     ?AcquireSaDeviceResource@CConstraintModelResourceManager@@UEAAJPEAVCEndpointCharacteristics@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@KPEA_K@Z
 *     ?QueryAvailabilitySaDeviceResource@CConstraintModelResourceManager@@UEAAHPEAVCEndpointCharacteristics@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@K@Z
 * Callees:
 *     ??$CompareTo@UResourceHandleInfo@@@ExclusiveEndpointInfo@@QEBA_NAEBUResourceHandleInfo@@@Z
 *     ??$MakeOrThrow@VResourceGroupInstance@@AEA_KAEAV?$CComPtr@UIKsControl@@@ATL@@AEAY0BAB@GAEAK@wil@@YA?AV?$ComPtr@VResourceGroupInstance@@@WRL@Microsoft@@AEA_KAEAV?$CComPtr@UIKsControl@@@ATL@@AEAY0BAB@GAEAK@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@33AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ??0ExclusiveEndpointInfo@@QEAA@PEBG0K@Z
 *     ??0ResourceHandleInfo@@QEAA@AEBU0@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??4ResourceHandleInfo@@QEAAAEAU0@AEBU0@@Z
 *     ?AcquireResourceHandle@CConstraintModelResourceManager@@AEAAJPEAU_ResourceInfo@@KKHPEA_K@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?GetAt@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAAEAUResourceHandleInfo@@PEAU__POSITION@@@Z
 *     ?GetKsControl@CConstraintModelResourceManager@@AEAAJPEAUIMMDevice@@PEAPEAUIKsControl@@@Z
 *     ?GetNext@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAAEAUResourceHandleInfo@@AEAPEAU__POSITION@@@Z
 *     ?GetResourceGroupOrderByPriority@CConstraintModelResourceManager@@AEAAJPEAU_ResourceInfo@@KPEAKPEAPEAU2@@Z
 *     ?IsEndpointDefaultAudioEndpoint@@YAJPEAUIMMDevice@@PEAH@Z
 *     ?ReacquireResourceHandle@CConstraintModelResourceManager@@AEAAJ_KPEAU_ResourceInfo@@KKPEA_K@Z
 *     ?RevokeEndpointResourcesInGroup@CConstraintModelResourceManager@@AEAAJPEAVExclusiveEndpointInfo@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     memset_0
 *     WPP_SF_SSdd
 *     WPP_SF_SSdSdd
 *     WPP_SF_SSdSddd
 *     WPP_SF_SSSdd
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CConstraintModelResourceManager::AssignResourceGroup(
        _RTL_CRITICAL_SECTION *this,
        struct IMMDevice *a2,
        char *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        struct _ResourceInfo *a6,
        unsigned int a7,
        unsigned int a8,
        int a9,
        struct ResourceHandleInfo *a10)
{
  unsigned __int16 *v10; // r15
  __int64 v14; // rcx
  int ResourceGroupOrderByPriority; // ebx
  unsigned int v16; // edi
  __int64 v17; // r15
  __int64 v18; // rcx
  unsigned __int64 DebugInfo; // rax
  struct IKsControl *v20; // r13
  unsigned int v21; // r14d
  const struct ResourceHandleInfo *v22; // rax
  __int64 v23; // rcx
  bool v24; // zf
  unsigned int v25; // edi
  _RTL_CRITICAL_SECTION *v26; // r12
  __int64 v27; // rdx
  struct _ResourceInfo *v28; // r8
  int v29; // eax
  unsigned int v30; // r9d
  char *v31; // r13
  __int64 v32; // rcx
  __int64 v33; // r8
  _DWORD *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  const wchar_t *v38; // rax
  ResourceGroupInstance *v39; // r13
  int v40; // eax
  const wchar_t *v41; // r9
  __int64 v42; // r14
  int v43; // r15d
  ResourceGroupInstance *v44; // r14
  _DWORD *v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  const wchar_t *v49; // rax
  __int64 v50; // rdx
  const wchar_t *v51; // r9
  CAudioSessionManager *v52; // rcx
  const wchar_t *v53; // rax
  _DWORD *v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  const wchar_t *v58; // rax
  int v59; // eax
  CConstraintModelResourceManager *v60; // rcx
  __int64 v61; // r8
  int KsControl; // eax
  __int64 v63; // r8
  ResourceGroupInstance *v64; // r14
  ResourceGroupInstance **v65; // rax
  ResourceGroupInstance *v66; // rdx
  __int64 v67; // rcx
  ResourceGroupInstance *v68; // rcx
  const wchar_t *v69; // r9
  const wchar_t *v70; // r9
  _DWORD *v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // r9
  unsigned __int64 *v76; // [rsp+28h] [rbp-D8h]
  unsigned __int64 *v77; // [rsp+28h] [rbp-D8h]
  __int64 v78; // [rsp+30h] [rbp-D0h]
  __int64 v79; // [rsp+38h] [rbp-C8h]
  __int64 v80; // [rsp+40h] [rbp-C0h]
  __int64 v81; // [rsp+48h] [rbp-B8h]
  __int64 v82; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_CRITICAL_SECTION *v83; // [rsp+68h] [rbp-98h]
  unsigned int v84; // [rsp+70h] [rbp-90h] BYREF
  int v85; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v86; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v87; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v88; // [rsp+88h] [rbp-78h] BYREF
  int v89; // [rsp+8Ch] [rbp-74h] BYREF
  struct IKsControl *v90; // [rsp+90h] [rbp-70h] BYREF
  ResourceGroupInstance *v91; // [rsp+98h] [rbp-68h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+A0h] [rbp-60h] BYREF
  char v93; // [rsp+A8h] [rbp-58h]
  __int64 v94; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v95; // [rsp+B8h] [rbp-48h] BYREF
  CConstraintModelResourceManager *v96; // [rsp+C0h] [rbp-40h]
  struct _ResourceInfo *v97; // [rsp+C8h] [rbp-38h] BYREF
  struct IMMDevice *v98; // [rsp+D0h] [rbp-30h] BYREF
  _WORD v99[614]; // [rsp+E0h] [rbp-20h] BYREF
  int v100; // [rsp+5ACh] [rbp+4ACh]
  __int64 v101; // [rsp+5B8h] [rbp+4B8h] BYREF
  _BYTE v102[1232]; // [rsp+5C0h] [rbp+4C0h] BYREF
  int v103; // [rsp+A90h] [rbp+990h]
  __int64 v104; // [rsp+A98h] [rbp+998h] BYREF
  wchar_t v105[472]; // [rsp+AA0h] [rbp+9A0h] BYREF

  v10 = a4;
  v83 = (_RTL_CRITICAL_SECTION *)a4;
  v98 = a2;
  v96 = (CConstraintModelResourceManager *)this;
  v91 = a10;
  *((_DWORD *)a10 + 307) = 0;
  v88 = 0;
  v97 = 0LL;
  ResourceGroupOrderByPriority = CConstraintModelResourceManager::GetResourceGroupOrderByPriority(
                                   (CConstraintModelResourceManager *)this,
                                   a6,
                                   a7,
                                   &v88,
                                   &v97);
  if ( ResourceGroupOrderByPriority >= 0 && (v16 = v88) != 0 )
  {
    ExclusiveEndpointInfo::ExclusiveEndpointInfo((ExclusiveEndpointInfo *)v105, a3, (char *)v10, a5);
    memset_0(v102, 0, 0x4D8uLL);
    v17 = 0LL;
    v104 = 0LL;
    ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
      (__int64)&lpCriticalSection,
      this + 3);
    DebugInfo = (unsigned __int64)this[4].DebugInfo;
    v87 = DebugInfo;
    v20 = 0LL;
    v90 = 0LL;
    v21 = 0;
    if ( DebugInfo )
    {
      while ( 1 )
      {
        v22 = (const struct ResourceHandleInfo *)ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetAt(
                                                   v18,
                                                   DebugInfo);
        ResourceHandleInfo::ResourceHandleInfo((ResourceHandleInfo *)v99, v22);
        if ( ExclusiveEndpointInfo::CompareTo<ResourceHandleInfo>((__int64)v105, v99) )
        {
          if ( v100 )
          {
            break;
          }
        }
        ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetNext(v23, (_QWORD **)&v87);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v101);
        DebugInfo = v87;
        if ( !v87 )
        {
          goto LABEL_9;
        }
      }
      ResourceHandleInfo::operator=((__int64)v102, (__int64)v99);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v101);
      v20 = (struct IKsControl *)1;
      v17 = v104;
LABEL_9:
      v90 = v20;
    }
    if ( v93 )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    v89 = 0;
    IsEndpointDefaultAudioEndpoint(a2, &v89);
    v24 = v16 == 0;
    v25 = a8;
    if ( v24 )
    {
      goto LABEL_38;
    }
    v26 = v83;
    while ( 1 )
    {
      ResourceGroupOrderByPriority = 0;
      v27 = v21;
      v28 = v97;
      if ( v20 )
      {
        lpCriticalSection = (LPCRITICAL_SECTION)((char *)v97 + 540 * v21);
        v29 = v103;
        if ( LODWORD(lpCriticalSection->DebugInfo) == v103 )
        {
          v39 = v91;
          *((_DWORD *)v91 + 307) = 1;
          *((_DWORD *)v39 + 308) = v29;
          if ( a9 )
          {
            goto LABEL_86;
          }
          LODWORD(v82) = *(_DWORD *)(v17 + 16);
          if ( v25 < (unsigned int)v82 )
          {
            v40 = CConstraintModelResourceManager::ReacquireResourceHandle(
                    v96,
                    *(_QWORD *)(v17 + 24),
                    (struct _ResourceInfo *)((char *)v28 + 540 * v21),
                    1u,
                    v25,
                    &v87);
            ResourceGroupOrderByPriority = v40;
            if ( v40 < 0 )
            {
              if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
              {
                v41 = (const wchar_t *)a3;
                if ( !a3 )
                {
                  v41 = L"n/a";
                }
                LODWORD(v81) = v40;
                LODWORD(v80) = v25;
                LODWORD(v79) = v82;
                LODWORD(v77) = a5;
                WPP_SF_SSdSddd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  (unsigned int)v82,
                  (__int64)v28,
                  v41,
                  (const wchar_t *)v83,
                  v77,
                  &lpCriticalSection->LockCount,
                  v79,
                  v80,
                  v81);
              }
            }
            else
            {
              *(_QWORD *)(v17 + 24) = v87;
              *(_DWORD *)(v17 + 16) = v25;
            }
          }
          v42 = *((_QWORD *)v39 + 155);
          *((_QWORD *)v39 + 155) = v17;
          (*(void (__fastcall **)(__int64, __int64, struct _ResourceInfo *))(*(_QWORD *)v17 + 8LL))(v17, v27, v28);
          if ( v42 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
          }
          goto LABEL_38;
        }
      }
      v30 = v25 - 2;
      if ( !v89 )
      {
        v30 = v25;
      }
      v31 = (char *)v97 + 540 * v21;
      ResourceGroupOrderByPriority = CConstraintModelResourceManager::AcquireResourceHandle(
                                       (_RTL_CRITICAL_SECTION *)v96,
                                       (struct _ResourceInfo *)v31,
                                       1u,
                                       v30,
                                       a9,
                                       &v87);
      if ( ResourceGroupOrderByPriority >= 0 )
      {
        break;
      }
      v34 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                        v32,
                        _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
      if ( *v34 > 4u && tlgKeywordOn((__int64)v34, 512LL) )
      {
        v84 = ResourceGroupOrderByPriority;
        v85 = a9;
        LODWORD(v86) = v25;
        LODWORD(v82) = a5;
        v94 = (__int64)v26;
        v38 = (const wchar_t *)a3;
        if ( !a3 )
        {
          v38 = L"n/a";
        }
        v95 = (__int64)v38;
        lpCriticalSection = (LPCRITICAL_SECTION)(v31 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v35,
          (unsigned __int8 *)dword_18019284E,
          v36,
          v37,
          (const WCHAR **)&lpCriticalSection,
          (const WCHAR **)&v95,
          (const WCHAR **)&v94,
          (__int64)&v82,
          (__int64)&v86,
          (__int64)&v85,
          (__int64)&v84);
      }
      if ( ++v21 >= v88 )
      {
        goto LABEL_86;
      }
      v20 = v90;
    }
    v43 = a9;
    if ( a9 )
    {
      v44 = v91;
      *((_DWORD *)v91 + 307) = 1;
      *((_DWORD *)v44 + 308) = *(_DWORD *)v31;
      v45 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                        v32,
                        _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
      if ( *v45 > 4u && tlgKeywordOn((__int64)v45, 512LL) )
      {
        LODWORD(v82) = ResourceGroupOrderByPriority;
        LODWORD(v86) = v43;
        v85 = v25;
        v84 = a5;
        v10 = (unsigned __int16 *)v26;
        lpCriticalSection = v26;
        v49 = (const wchar_t *)a3;
        if ( !a3 )
        {
          v49 = L"n/a";
        }
        v95 = (__int64)v49;
        v94 = (__int64)(v31 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v46,
          (unsigned __int8 *)dword_180192965,
          v47,
          v48,
          (const WCHAR **)&v94,
          (const WCHAR **)&v95,
          (const WCHAR **)&lpCriticalSection,
          (__int64)&v84,
          (__int64)&v85,
          (__int64)&v86,
          (__int64)&v82);
        goto LABEL_39;
      }
LABEL_86:
      v10 = (unsigned __int16 *)v26;
      goto LABEL_39;
    }
    if ( v89 )
    {
      ResourceGroupOrderByPriority = CConstraintModelResourceManager::ReacquireResourceHandle(
                                       v96,
                                       v87,
                                       (struct _ResourceInfo *)v31,
                                       1u,
                                       v25,
                                       &v87);
      if ( ResourceGroupOrderByPriority < 0 )
      {
        if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          v51 = (const wchar_t *)a3;
          if ( !a3 )
          {
            v51 = L"n/a";
          }
          LODWORD(v80) = ResourceGroupOrderByPriority;
          LODWORD(v79) = v25;
          LODWORD(v76) = a5;
          WPP_SF_SSdSdd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v50,
            v33,
            v51,
            (const wchar_t *)v83,
            v76,
            v31 + 8,
            v79,
            v80);
          v10 = (unsigned __int16 *)v83;
          goto LABEL_39;
        }
LABEL_38:
        v10 = (unsigned __int16 *)v83;
        goto LABEL_39;
      }
    }
    v52 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CAudioSessionManager *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) == 0 )
    {
      v10 = (unsigned __int16 *)v83;
    }
    else
    {
      v10 = (unsigned __int16 *)v83;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v53 = (const wchar_t *)a3;
        if ( !a3 )
        {
          v53 = L"n/a";
        }
        LODWORD(v79) = v25;
        LODWORD(v78) = a5;
        WPP_SF_SSSdd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          a5,
          v33,
          (const wchar_t *)v31 + 4,
          v53,
          (const wchar_t *)v83,
          v78,
          v79);
      }
    }
    v54 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                      (__int64)v52,
                      _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
    if ( *v54 > 4u && tlgKeywordOn((__int64)v54, 512LL) )
    {
      LODWORD(v82) = ResourceGroupOrderByPriority;
      LODWORD(v86) = 0;
      v85 = v25;
      v84 = a5;
      lpCriticalSection = (LPCRITICAL_SECTION)v10;
      v58 = (const wchar_t *)a3;
      if ( !a3 )
      {
        v58 = L"n/a";
      }
      v95 = (__int64)v58;
      v94 = (__int64)(v31 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v55,
        (unsigned __int8 *)dword_1801928E0,
        v56,
        v57,
        (const WCHAR **)&v94,
        (const WCHAR **)&v95,
        (const WCHAR **)&lpCriticalSection,
        (__int64)&v84,
        (__int64)&v85,
        (__int64)&v86,
        (__int64)&v82);
    }
    v59 = CConstraintModelResourceManager::RevokeEndpointResourcesInGroup((_RTL_CRITICAL_SECTION *)v96, v105, 1);
    ResourceGroupOrderByPriority = v59;
    if ( v59 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        v70 = (const wchar_t *)a3;
        if ( !a3 )
        {
          v70 = L"n/a";
        }
        LODWORD(v78) = v59;
        LODWORD(v76) = a5;
        WPP_SF_SSdd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, v61, v70, v10, v76, v78);
      }
    }
    else
    {
      v90 = 0LL;
      KsControl = CConstraintModelResourceManager::GetKsControl(v60, v98, &v90);
      ResourceGroupOrderByPriority = KsControl;
      if ( KsControl < 0 )
      {
        if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          v69 = (const wchar_t *)a3;
          if ( !a3 )
          {
            v69 = L"n/a";
          }
          LODWORD(v78) = KsControl;
          LODWORD(v76) = a5;
          WPP_SF_SSdd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, v63, v69, v10, v76, v78);
        }
      }
      else
      {
        v64 = v91;
        *((_DWORD *)v91 + 307) = 1;
        *((_DWORD *)v64 + 308) = *(_DWORD *)v31;
        v65 = wil::MakeOrThrow<ResourceGroupInstance,unsigned __int64 &,ATL::CComPtr<IKsControl> &,unsigned short (&)[257],unsigned long &>(
                &v91,
                (__int64 *)&v87,
                (struct IUnknown **)&v90,
                v31 + 8,
                &a8);
        v66 = *v65;
        *v65 = 0LL;
        v67 = *((_QWORD *)v64 + 155);
        *((_QWORD *)v64 + 155) = v66;
        if ( v67 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
        }
        v68 = v91;
        if ( v91 )
        {
          v91 = 0LL;
          (*(void (__fastcall **)(ResourceGroupInstance *))(*(_QWORD *)v68 + 16LL))(v68);
        }
        v25 = a8;
      }
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v90);
    }
LABEL_39:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v104);
  }
  else
  {
    v25 = a8;
  }
  if ( v97 )
  {
    operator delete(v97);
  }
  v71 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                    v14,
                    _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
  if ( *v71 > 4u && tlgKeywordOn((__int64)v71, 512LL) )
  {
    LODWORD(v82) = ResourceGroupOrderByPriority;
    LODWORD(v86) = a9;
    v85 = v25;
    v84 = a5;
    v98 = (struct IMMDevice *)v10;
    if ( !a3 )
    {
      a3 = (char *)L"n/a";
    }
    lpCriticalSection = (LPCRITICAL_SECTION)a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v72,
      (unsigned __int8 *)dword_1801927E3,
      v73,
      v74,
      (const WCHAR **)&lpCriticalSection,
      (const WCHAR **)&v98,
      (__int64)&v84,
      (__int64)&v85,
      (__int64)&v86,
      (__int64)&v82);
  }
  return (unsigned int)ResourceGroupOrderByPriority;
}
