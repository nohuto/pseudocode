/*
 * XREFs of ?AssignResourceGroup@CConstraintModelResourceManager@@AEAAJPEAUIMMDevice@@AEAVEndpointInfo@@PEAU_ResourceInfo@@KKHPEAUResourceHandleInfo@@@Z
 * Callers:
 *     ?AcquireSaDeviceResource@CConstraintModelResourceManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@KPEA_K@Z
 *     ?QueryAvailabilitySaDeviceResource@CConstraintModelResourceManager@@UEAAHPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@K@Z
 * Callees:
 *     ??$MakeOrThrow@VResourceGroupInstance@@AEA_KAEAVEndpointInfo@@AEAY0BAB@GAEAK@wil@@YA?AV?$ComPtr@VResourceGroupInstance@@@WRL@Microsoft@@AEA_KAEAVEndpointInfo@@AEAY0BAB@GAEAK@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@33AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ??0EndpointInfo@@QEAA@AEBV0@@Z
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ??1EndpointInfo@@QEAA@XZ
 *     ??1ResourceHandleInfo@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??4?$com_ptr_t@VResourceGroupInstance@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ??4ResourceHandleInfo@@QEAAAEAU0@AEBU0@@Z
 *     ??8EndpointInfo@@QEBA_NAEBV0@@Z
 *     ?AcquireResourceHandle@CConstraintModelResourceManager@@AEAAJPEAU_ResourceInfo@@KKHPEA_K@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?GetAt@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAAEAUResourceHandleInfo@@PEAU__POSITION@@@Z
 *     ?GetNext@?$CAtlList@V?$CAutoPtr@VReacquireResourceWorkItem@@@ATL@@V?$CAutoPtrElementTraits@VReacquireResourceWorkItem@@@2@@ATL@@QEAAAEAV?$CAutoPtr@VReacquireResourceWorkItem@@@2@AEAPEAU__POSITION@@@Z
 *     ?GetPrintableId@EndpointInfo@@QEBAPEBGXZ
 *     ?GetResourceGroupOrderByPriority@CConstraintModelResourceManager@@AEAAJPEAU_ResourceInfo@@KPEAKPEAPEAU2@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?IsEndpointDefaultAudioEndpoint@@YAJPEAUIMMDevice@@PEAH@Z
 *     ?ReacquireResourceHandle@CConstraintModelResourceManager@@AEAAJ_KPEAU_ResourceInfo@@KKPEAHPEA_K@Z
 *     ?RevokeEndpointResourcesInGroup@CConstraintModelResourceManager@@AEAAJPEAVEndpointInfo@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     memset_0
 *     WPP_SF_SSdd
 *     WPP_SF_SSdSdd
 *     WPP_SF_SSdSddd
 *     WPP_SF_SSSdd
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CConstraintModelResourceManager::AssignResourceGroup(
        _RTL_CRITICAL_SECTION *this,
        struct IMMDevice *a2,
        struct EndpointInfo *a3,
        struct _ResourceInfo *a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        struct ResourceHandleInfo *a8)
{
  struct ResourceHandleInfo *v11; // r13
  __int64 v12; // r12
  int ResourceGroupOrderByPriority; // edi
  unsigned int v14; // r15d
  __int64 v15; // rcx
  unsigned __int64 DebugInfo; // rax
  __int64 v17; // rsi
  __int64 v18; // rcx
  unsigned int v19; // r14d
  unsigned int v20; // esi
  struct _ResourceInfo *v21; // r12
  int v22; // eax
  unsigned int v23; // r9d
  char *v24; // r12
  struct AudioSrvTelemetryProvider *v25; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // r14d
  __int64 v29; // rcx
  const wchar_t *v30; // rax
  int v31; // r9d
  __int64 v32; // r10
  const wchar_t *v33; // rdx
  __int64 v34; // r8
  int v35; // r14d
  struct AudioSrvTelemetryProvider *v36; // rax
  __int64 v37; // r8
  __int64 v38; // r9
  const wchar_t *v39; // rax
  int v40; // r9d
  __int64 v41; // r10
  const wchar_t *v42; // rdx
  __int64 v43; // r8
  const wchar_t *v44; // rax
  __int64 v45; // r8
  __int64 v46; // r10
  const wchar_t *v47; // rdx
  struct AudioSrvTelemetryProvider *v48; // rax
  __int64 v49; // r8
  __int64 v50; // r9
  ResourceGroupInstance **v51; // rax
  ResourceGroupInstance *v52; // rdx
  __int64 v53; // rcx
  ResourceGroupInstance *v54; // rcx
  const wchar_t *v55; // rax
  __int64 v56; // r8
  __int64 v57; // r10
  const wchar_t *v58; // rdx
  struct AudioSrvTelemetryProvider *v59; // rax
  __int64 v60; // r8
  __int64 v61; // r9
  unsigned __int64 *v63; // [rsp+28h] [rbp-D8h]
  unsigned __int64 *v64; // [rsp+28h] [rbp-D8h]
  unsigned __int64 *v65; // [rsp+30h] [rbp-D0h]
  __int64 v66; // [rsp+38h] [rbp-C8h]
  __int64 v67; // [rsp+40h] [rbp-C0h]
  __int64 v68; // [rsp+48h] [rbp-B8h]
  int v69; // [rsp+60h] [rbp-A0h] BYREF
  int v70; // [rsp+64h] [rbp-9Ch] BYREF
  int v71; // [rsp+68h] [rbp-98h] BYREF
  int v72; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v73; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v74; // [rsp+78h] [rbp-88h] BYREF
  ResourceGroupInstance *v75; // [rsp+80h] [rbp-80h] BYREF
  const WCHAR *PrintableId; // [rsp+88h] [rbp-78h] BYREF
  CConstraintModelResourceManager *v77; // [rsp+90h] [rbp-70h]
  struct _ResourceInfo *v78; // [rsp+98h] [rbp-68h] BYREF
  const WCHAR *v79[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v80; // [rsp+B0h] [rbp-50h] BYREF
  int v81; // [rsp+B8h] [rbp-48h]
  _BYTE v82[256]; // [rsp+BCh] [rbp-44h] BYREF
  __int128 v83; // [rsp+1BCh] [rbp+BCh]
  __int128 v84; // [rsp+1CCh] [rbp+CCh]
  int v85; // [rsp+1DCh] [rbp+DCh]
  __int128 v86; // [rsp+1E0h] [rbp+E0h]
  __m128i si128; // [rsp+1F0h] [rbp+F0h]
  __int128 v88; // [rsp+200h] [rbp+100h]
  __m128i v89; // [rsp+210h] [rbp+110h]
  __int128 v90; // [rsp+220h] [rbp+120h]
  __m128i v91; // [rsp+230h] [rbp+130h]
  int v92; // [rsp+240h] [rbp+140h]
  __int64 v93; // [rsp+248h] [rbp+148h]
  __int128 v94; // [rsp+250h] [rbp+150h]
  __int128 v95; // [rsp+260h] [rbp+160h]
  __int64 v96; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v97[128]; // [rsp+280h] [rbp+180h] BYREF

  v77 = (CConstraintModelResourceManager *)this;
  v11 = a8;
  v12 = 0LL;
  *((_DWORD *)a8 + 109) = 0;
  v73 = 0;
  v78 = 0LL;
  ResourceGroupOrderByPriority = CConstraintModelResourceManager::GetResourceGroupOrderByPriority(
                                   (CConstraintModelResourceManager *)&v78,
                                   a4,
                                   a5,
                                   &v73,
                                   &v78);
  if ( ResourceGroupOrderByPriority >= 0 && (v14 = v73) != 0 )
  {
    EndpointInfo::EndpointInfo((EndpointInfo *)v97, a3);
    v80 = 0LL;
    v81 = 0;
    memset_0(v82, 0, sizeof(v82));
    v83 = 0LL;
    v84 = 0LL;
    v85 = 0;
    v86 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v86) = 0;
    v88 = 0LL;
    v89 = si128;
    LOWORD(v88) = 0;
    v90 = 0LL;
    v91 = si128;
    LOWORD(v90) = 0;
    v92 = 0;
    v93 = 0LL;
    v94 = 0LL;
    v95 = 0LL;
    v96 = 0LL;
    ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
      (__int64)v79,
      this + 2);
    DebugInfo = (unsigned __int64)this[3].DebugInfo;
    v74 = DebugInfo;
    v75 = 0LL;
    if ( DebugInfo )
    {
      while ( 1 )
      {
        v17 = ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetAt(v15, DebugInfo);
        if ( EndpointInfo::operator==((__int64)v97, v17 + 304) )
        {
          if ( *(_DWORD *)(v17 + 436) )
          {
            break;
          }
        }
        ATL::CAtlList<ATL::CAutoPtr<ReacquireResourceWorkItem>,ATL::CAutoPtrElementTraits<ReacquireResourceWorkItem>>::GetNext(
          v18,
          (_QWORD **)&v74);
        DebugInfo = v74;
        if ( !v74 )
        {
          v12 = 0LL;
          goto LABEL_8;
        }
      }
      ResourceHandleInfo::operator=((__int64)&v80, v17);
      v12 = 1LL;
LABEL_8:
      v75 = (ResourceGroupInstance *)v12;
    }
    ATL::CCritSecLock::~CCritSecLock((LPCRITICAL_SECTION *)v79);
    v73 = 0;
    IsEndpointDefaultAudioEndpoint(a2, (int *)&v73);
    v19 = 0;
    v20 = a6;
    if ( v14 )
    {
      while ( 1 )
      {
        ResourceGroupOrderByPriority = 0;
        v74 = 0LL;
        if ( v12 )
        {
          v21 = (struct _ResourceInfo *)((char *)v78 + 540 * v19);
          v22 = DWORD2(v95);
          if ( *(_DWORD *)v21 == DWORD2(v95) )
          {
            break;
          }
        }
        v23 = v20 - 2;
        if ( !v73 )
        {
          v23 = v20;
        }
        v24 = (char *)v78 + 540 * v19;
        ResourceGroupOrderByPriority = CConstraintModelResourceManager::AcquireResourceHandle(
                                         (_RTL_CRITICAL_SECTION *)v77,
                                         (struct _ResourceInfo *)v24,
                                         1u,
                                         v23,
                                         a7,
                                         &v74);
        if ( ResourceGroupOrderByPriority >= 0 )
        {
          v35 = a7;
          if ( a7 )
          {
            *((_DWORD *)v11 + 109) = 1;
            *((_DWORD *)v11 + 110) = *(_DWORD *)v24;
            v36 = AudioSrvTelemetryProvider::Instance();
            if ( **((_DWORD **)v36 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v36 + 1), 512LL) )
            {
              v72 = ResourceGroupOrderByPriority;
              v71 = v35;
              v70 = v20;
              v69 = *((_DWORD *)a3 + 24);
              v79[0] = (const WCHAR *)std::wstring::c_str((__int64)a3 + 64);
              PrintableId = EndpointInfo::GetPrintableId(a3);
              v75 = (ResourceGroupInstance *)(v24 + 8);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v37,
                byte_1801A52E0,
                v37,
                v38,
                (const WCHAR **)&v75,
                &PrintableId,
                v79,
                (__int64)&v69,
                (__int64)&v70,
                (__int64)&v71,
                (__int64)&v72);
            }
          }
          else if ( v73
                 && (ResourceGroupOrderByPriority = CConstraintModelResourceManager::ReacquireResourceHandle(
                                                      v77,
                                                      v74,
                                                      (struct _ResourceInfo *)v24,
                                                      1u,
                                                      v20,
                                                      0LL,
                                                      &v74),
                     ResourceGroupOrderByPriority < 0) )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              std::wstring::c_str((__int64)a3 + 64);
              v39 = EndpointInfo::GetPrintableId(a3);
              LODWORD(v67) = ResourceGroupOrderByPriority;
              LODWORD(v66) = v20;
              LODWORD(v63) = v40;
              WPP_SF_SSdSdd(*(_QWORD *)(v41 + 16), (__int64)v42, v43, v39, v42, v63, v43, v66, v67);
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              std::wstring::c_str((__int64)a3 + 64);
              v44 = EndpointInfo::GetPrintableId(a3);
              LODWORD(v66) = v20;
              LODWORD(v65) = v45;
              WPP_SF_SSSdd(*(_QWORD *)(v46 + 16), (__int64)v47, v45, (const wchar_t *)v24 + 4, v44, v47, v65, v66);
            }
            v48 = AudioSrvTelemetryProvider::Instance();
            if ( **((_DWORD **)v48 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v48 + 1), 512LL) )
            {
              v72 = ResourceGroupOrderByPriority;
              v71 = 0;
              v70 = v20;
              v69 = *((_DWORD *)a3 + 24);
              v79[0] = (const WCHAR *)std::wstring::c_str((__int64)a3 + 64);
              PrintableId = EndpointInfo::GetPrintableId(a3);
              v75 = (ResourceGroupInstance *)(v24 + 8);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v49,
                byte_1801A536C,
                v49,
                v50,
                (const WCHAR **)&v75,
                &PrintableId,
                v79,
                (__int64)&v69,
                (__int64)&v70,
                (__int64)&v71,
                (__int64)&v72);
            }
            ResourceGroupOrderByPriority = CConstraintModelResourceManager::RevokeEndpointResourcesInGroup(
                                             (_RTL_CRITICAL_SECTION *)v77,
                                             (struct EndpointInfo *)v97,
                                             1);
            if ( ResourceGroupOrderByPriority < 0 )
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
              {
                std::wstring::c_str((__int64)a3 + 64);
                v55 = EndpointInfo::GetPrintableId(a3);
                LODWORD(v65) = ResourceGroupOrderByPriority;
                LODWORD(v63) = v56;
                WPP_SF_SSdd(*(_QWORD *)(v57 + 16), (__int64)v58, v56, v55, v58, v63, v65);
              }
            }
            else
            {
              *((_DWORD *)v11 + 109) = 1;
              *((_DWORD *)v11 + 110) = *(_DWORD *)v24;
              v51 = wil::MakeOrThrow<ResourceGroupInstance,unsigned __int64 &,EndpointInfo &,unsigned short (&)[257],unsigned long &>(
                      &v75,
                      (__int64 *)&v74,
                      a3,
                      v24 + 8,
                      &a6);
              v52 = *v51;
              *v51 = 0LL;
              v53 = *((_QWORD *)v11 + 56);
              *((_QWORD *)v11 + 56) = v52;
              if ( v53 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
              }
              v54 = v75;
              if ( v75 )
              {
                v75 = 0LL;
                (*(void (__fastcall **)(ResourceGroupInstance *))(*(_QWORD *)v54 + 16LL))(v54);
              }
              v20 = a6;
            }
          }
          goto LABEL_57;
        }
        v25 = AudioSrvTelemetryProvider::Instance();
        if ( **((_DWORD **)v25 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v25 + 1), 512LL) )
        {
          v69 = ResourceGroupOrderByPriority;
          v70 = a7;
          v71 = v20;
          v72 = *((_DWORD *)a3 + 24);
          v74 = std::wstring::c_str((__int64)a3 + 64);
          PrintableId = EndpointInfo::GetPrintableId(a3);
          v79[0] = (const WCHAR *)(v24 + 8);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v26,
            byte_1801A51E3,
            v26,
            v27,
            v79,
            &PrintableId,
            (const WCHAR **)&v74,
            (__int64)&v72,
            (__int64)&v71,
            (__int64)&v70,
            (__int64)&v69);
        }
        if ( ++v19 >= v14 )
        {
          goto LABEL_57;
        }
        v12 = (__int64)v75;
      }
      *((_DWORD *)v11 + 109) = 1;
      *((_DWORD *)v11 + 110) = v22;
      if ( !a7 )
      {
        v28 = *(_DWORD *)(v96 + 16);
        if ( v20 < v28 )
        {
          ResourceGroupOrderByPriority = CConstraintModelResourceManager::ReacquireResourceHandle(
                                           v77,
                                           *(_QWORD *)(v96 + 24),
                                           v21,
                                           1u,
                                           v20,
                                           0LL,
                                           &v74);
          if ( ResourceGroupOrderByPriority < 0 )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              std::wstring::c_str((__int64)a3 + 64);
              v30 = EndpointInfo::GetPrintableId(a3);
              LODWORD(v68) = ResourceGroupOrderByPriority;
              LODWORD(v67) = v20;
              LODWORD(v66) = v28;
              LODWORD(v64) = v31;
              WPP_SF_SSdSddd(*(_QWORD *)(v32 + 16), (__int64)v33, v34, v30, v33, v64, v34, v66, v67, v68);
            }
          }
          else
          {
            v29 = v96;
            *(_QWORD *)(v96 + 24) = v74;
            *(_DWORD *)(v29 + 16) = v20;
          }
        }
        wil::com_ptr_t<ResourceGroupInstance,wil::err_exception_policy>::operator=((__int64 *)v11 + 56, &v96);
      }
    }
LABEL_57:
    ResourceHandleInfo::~ResourceHandleInfo((ResourceHandleInfo *)&v80);
    EndpointInfo::~EndpointInfo((EndpointInfo *)v97);
  }
  else
  {
    v20 = a6;
  }
  if ( v78 )
  {
    operator delete(v78);
  }
  v59 = AudioSrvTelemetryProvider::Instance();
  if ( **((_DWORD **)v59 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v59 + 1), 512LL) )
  {
    v72 = ResourceGroupOrderByPriority;
    v71 = a7;
    v70 = v20;
    v69 = *((_DWORD *)a3 + 24);
    v79[0] = (const WCHAR *)std::wstring::c_str((__int64)a3 + 64);
    PrintableId = EndpointInfo::GetPrintableId(a3);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v60,
      byte_1801A5275,
      v60,
      v61,
      &PrintableId,
      v79,
      (__int64)&v69,
      (__int64)&v70,
      (__int64)&v71,
      (__int64)&v72);
  }
  return (unsigned int)ResourceGroupOrderByPriority;
}
