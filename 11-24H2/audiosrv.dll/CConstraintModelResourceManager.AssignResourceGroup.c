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
  __int64 v25; // rdx
  struct AudioSrvTelemetryProvider *v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned int v29; // r14d
  __int64 v30; // rdx
  __int64 v31; // rcx
  const wchar_t *v32; // rax
  int v33; // r9d
  __int64 v34; // r10
  const wchar_t *v35; // rdx
  __int64 v36; // r8
  int v37; // r14d
  struct AudioSrvTelemetryProvider *v38; // rax
  __int64 v39; // r8
  __int64 v40; // r9
  const wchar_t *v41; // rax
  int v42; // r9d
  __int64 v43; // r10
  const wchar_t *v44; // rdx
  __int64 v45; // r8
  const wchar_t *v46; // rax
  __int64 v47; // r8
  __int64 v48; // r10
  const wchar_t *v49; // rdx
  struct AudioSrvTelemetryProvider *v50; // rax
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rdx
  ResourceGroupInstance **v54; // rax
  ResourceGroupInstance *v55; // rdx
  __int64 v56; // rcx
  ResourceGroupInstance *v57; // rcx
  const wchar_t *v58; // rax
  __int64 v59; // r8
  __int64 v60; // r10
  const wchar_t *v61; // rdx
  struct AudioSrvTelemetryProvider *v62; // rax
  __int64 v63; // r8
  __int64 v64; // r9
  unsigned __int64 *v66; // [rsp+28h] [rbp-D8h]
  unsigned __int64 *v67; // [rsp+28h] [rbp-D8h]
  unsigned __int64 *v68; // [rsp+30h] [rbp-D0h]
  __int64 v69; // [rsp+38h] [rbp-C8h]
  __int64 v70; // [rsp+40h] [rbp-C0h]
  __int64 v71; // [rsp+48h] [rbp-B8h]
  int v72; // [rsp+60h] [rbp-A0h] BYREF
  int v73; // [rsp+64h] [rbp-9Ch] BYREF
  int v74; // [rsp+68h] [rbp-98h] BYREF
  int v75; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v76; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v77; // [rsp+78h] [rbp-88h] BYREF
  ResourceGroupInstance *v78; // [rsp+80h] [rbp-80h] BYREF
  const WCHAR *PrintableId; // [rsp+88h] [rbp-78h] BYREF
  CConstraintModelResourceManager *v80; // [rsp+90h] [rbp-70h]
  struct _ResourceInfo *v81; // [rsp+98h] [rbp-68h] BYREF
  const WCHAR *v82[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v83; // [rsp+B0h] [rbp-50h] BYREF
  int v84; // [rsp+B8h] [rbp-48h]
  _BYTE v85[256]; // [rsp+BCh] [rbp-44h] BYREF
  __int128 v86; // [rsp+1BCh] [rbp+BCh]
  __int128 v87; // [rsp+1CCh] [rbp+CCh]
  int v88; // [rsp+1DCh] [rbp+DCh]
  __int128 v89; // [rsp+1E0h] [rbp+E0h]
  __m128i si128; // [rsp+1F0h] [rbp+F0h]
  __int128 v91; // [rsp+200h] [rbp+100h]
  __m128i v92; // [rsp+210h] [rbp+110h]
  __int128 v93; // [rsp+220h] [rbp+120h]
  __m128i v94; // [rsp+230h] [rbp+130h]
  int v95; // [rsp+240h] [rbp+140h]
  __int64 v96; // [rsp+248h] [rbp+148h]
  __int128 v97; // [rsp+250h] [rbp+150h]
  __int128 v98; // [rsp+260h] [rbp+160h]
  __int64 v99; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v100[128]; // [rsp+280h] [rbp+180h] BYREF

  v80 = (CConstraintModelResourceManager *)this;
  v11 = a8;
  v12 = 0LL;
  *((_DWORD *)a8 + 109) = 0;
  v76 = 0;
  v81 = 0LL;
  ResourceGroupOrderByPriority = CConstraintModelResourceManager::GetResourceGroupOrderByPriority(
                                   (CConstraintModelResourceManager *)&v81,
                                   a4,
                                   a5,
                                   &v76,
                                   &v81);
  if ( ResourceGroupOrderByPriority >= 0 && (v14 = v76) != 0 )
  {
    EndpointInfo::EndpointInfo((EndpointInfo *)v100, a3);
    v83 = 0LL;
    v84 = 0;
    memset_0(v85, 0, sizeof(v85));
    v86 = 0LL;
    v87 = 0LL;
    v88 = 0;
    v89 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v89) = 0;
    v91 = 0LL;
    v92 = si128;
    LOWORD(v91) = 0;
    v93 = 0LL;
    v94 = si128;
    LOWORD(v93) = 0;
    v95 = 0;
    v96 = 0LL;
    v97 = 0LL;
    v98 = 0LL;
    v99 = 0LL;
    ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
      (__int64)v82,
      this + 2);
    DebugInfo = (unsigned __int64)this[3].DebugInfo;
    v77 = DebugInfo;
    v78 = 0LL;
    if ( DebugInfo )
    {
      while ( 1 )
      {
        v17 = ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetAt(v15, DebugInfo);
        if ( EndpointInfo::operator==((__int64)v100, v17 + 304) )
        {
          if ( *(_DWORD *)(v17 + 436) )
          {
            break;
          }
        }
        ATL::CAtlList<ATL::CAutoPtr<ReacquireResourceWorkItem>,ATL::CAutoPtrElementTraits<ReacquireResourceWorkItem>>::GetNext(
          v18,
          (_QWORD **)&v77);
        DebugInfo = v77;
        if ( !v77 )
        {
          v12 = 0LL;
          goto LABEL_8;
        }
      }
      ResourceHandleInfo::operator=((__int64)&v83, v17);
      v12 = 1LL;
LABEL_8:
      v78 = (ResourceGroupInstance *)v12;
    }
    ATL::CCritSecLock::~CCritSecLock((LPCRITICAL_SECTION *)v82);
    v76 = 0;
    IsEndpointDefaultAudioEndpoint(a2, (int *)&v76);
    v19 = 0;
    v20 = a6;
    if ( v14 )
    {
      while ( 1 )
      {
        ResourceGroupOrderByPriority = 0;
        v77 = 0LL;
        if ( v12 )
        {
          v21 = (struct _ResourceInfo *)((char *)v81 + 540 * v19);
          v22 = DWORD2(v98);
          if ( *(_DWORD *)v21 == DWORD2(v98) )
          {
            break;
          }
        }
        v23 = v20 - 2;
        if ( !v76 )
        {
          v23 = v20;
        }
        v24 = (char *)v81 + 540 * v19;
        ResourceGroupOrderByPriority = CConstraintModelResourceManager::AcquireResourceHandle(
                                         (_RTL_CRITICAL_SECTION *)v80,
                                         (struct _ResourceInfo *)v24,
                                         1u,
                                         v23,
                                         a7,
                                         &v77);
        if ( ResourceGroupOrderByPriority >= 0 )
        {
          v37 = a7;
          if ( a7 )
          {
            *((_DWORD *)v11 + 109) = 1;
            *((_DWORD *)v11 + 110) = *(_DWORD *)v24;
            v38 = AudioSrvTelemetryProvider::Instance();
            if ( **((_DWORD **)v38 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v38 + 1), 512LL) )
            {
              v75 = ResourceGroupOrderByPriority;
              v74 = v37;
              v73 = v20;
              v72 = *((_DWORD *)a3 + 24);
              v82[0] = (const WCHAR *)std::wstring::c_str((__int64)a3 + 64);
              PrintableId = EndpointInfo::GetPrintableId(a3);
              v78 = (ResourceGroupInstance *)(v24 + 8);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v39,
                byte_1801A52E0,
                v39,
                v40,
                (const WCHAR **)&v78,
                &PrintableId,
                v82,
                (__int64)&v72,
                (__int64)&v73,
                (__int64)&v74,
                (__int64)&v75);
            }
          }
          else if ( v76
                 && (ResourceGroupOrderByPriority = CConstraintModelResourceManager::ReacquireResourceHandle(
                                                      v80,
                                                      v77,
                                                      (struct _ResourceInfo *)v24,
                                                      1u,
                                                      v20,
                                                      0LL,
                                                      &v77),
                     ResourceGroupOrderByPriority < 0) )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              std::wstring::c_str((__int64)a3 + 64, v25, v24 + 8, *((unsigned int *)a3 + 24));
              v41 = EndpointInfo::GetPrintableId(a3);
              LODWORD(v70) = ResourceGroupOrderByPriority;
              LODWORD(v69) = v20;
              LODWORD(v66) = v42;
              WPP_SF_SSdSdd(*(_QWORD *)(v43 + 16), (__int64)v44, v45, v41, v44, v66, v45, v69, v70);
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              std::wstring::c_str((__int64)a3 + 64, v25, *((unsigned int *)a3 + 24));
              v46 = EndpointInfo::GetPrintableId(a3);
              LODWORD(v69) = v20;
              LODWORD(v68) = v47;
              WPP_SF_SSSdd(*(_QWORD *)(v48 + 16), (__int64)v49, v47, (const wchar_t *)v24 + 4, v46, v49, v68, v69);
            }
            v50 = AudioSrvTelemetryProvider::Instance();
            if ( **((_DWORD **)v50 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v50 + 1), 512LL) )
            {
              v75 = ResourceGroupOrderByPriority;
              v74 = 0;
              v73 = v20;
              v72 = *((_DWORD *)a3 + 24);
              v82[0] = (const WCHAR *)std::wstring::c_str((__int64)a3 + 64);
              PrintableId = EndpointInfo::GetPrintableId(a3);
              v78 = (ResourceGroupInstance *)(v24 + 8);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v51,
                byte_1801A536C,
                v51,
                v52,
                (const WCHAR **)&v78,
                &PrintableId,
                v82,
                (__int64)&v72,
                (__int64)&v73,
                (__int64)&v74,
                (__int64)&v75);
            }
            ResourceGroupOrderByPriority = CConstraintModelResourceManager::RevokeEndpointResourcesInGroup(
                                             (_RTL_CRITICAL_SECTION *)v80,
                                             (struct EndpointInfo *)v100,
                                             1LL);
            if ( ResourceGroupOrderByPriority < 0 )
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
              {
                std::wstring::c_str((__int64)a3 + 64, v53, *((unsigned int *)a3 + 24));
                v58 = EndpointInfo::GetPrintableId(a3);
                LODWORD(v68) = ResourceGroupOrderByPriority;
                LODWORD(v66) = v59;
                WPP_SF_SSdd(*(_QWORD *)(v60 + 16), (__int64)v61, v59, v58, v61, v66, v68);
              }
            }
            else
            {
              *((_DWORD *)v11 + 109) = 1;
              *((_DWORD *)v11 + 110) = *(_DWORD *)v24;
              v54 = wil::MakeOrThrow<ResourceGroupInstance,unsigned __int64 &,EndpointInfo &,unsigned short (&)[257],unsigned long &>(
                      &v78,
                      (__int64 *)&v77,
                      a3,
                      v24 + 8,
                      &a6);
              v55 = *v54;
              *v54 = 0LL;
              v56 = *((_QWORD *)v11 + 56);
              *((_QWORD *)v11 + 56) = v55;
              if ( v56 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
              }
              v57 = v78;
              if ( v78 )
              {
                v78 = 0LL;
                (*(void (__fastcall **)(ResourceGroupInstance *))(*(_QWORD *)v57 + 16LL))(v57);
              }
              v20 = a6;
            }
          }
          goto LABEL_57;
        }
        v26 = AudioSrvTelemetryProvider::Instance();
        if ( **((_DWORD **)v26 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v26 + 1), 512LL) )
        {
          v72 = ResourceGroupOrderByPriority;
          v73 = a7;
          v74 = v20;
          v75 = *((_DWORD *)a3 + 24);
          v77 = std::wstring::c_str((__int64)a3 + 64);
          PrintableId = EndpointInfo::GetPrintableId(a3);
          v82[0] = (const WCHAR *)(v24 + 8);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v27,
            byte_1801A51E3,
            v27,
            v28,
            v82,
            &PrintableId,
            (const WCHAR **)&v77,
            (__int64)&v75,
            (__int64)&v74,
            (__int64)&v73,
            (__int64)&v72);
        }
        if ( ++v19 >= v14 )
        {
          goto LABEL_57;
        }
        v12 = (__int64)v78;
      }
      *((_DWORD *)v11 + 109) = 1;
      *((_DWORD *)v11 + 110) = v22;
      if ( !a7 )
      {
        v29 = *(_DWORD *)(v99 + 16);
        if ( v20 < v29 )
        {
          ResourceGroupOrderByPriority = CConstraintModelResourceManager::ReacquireResourceHandle(
                                           v80,
                                           *(_QWORD *)(v99 + 24),
                                           v21,
                                           1u,
                                           v20,
                                           0LL,
                                           &v77);
          if ( ResourceGroupOrderByPriority < 0 )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              std::wstring::c_str((__int64)a3 + 64, v30, (char *)v21 + 8, *((unsigned int *)a3 + 24));
              v32 = EndpointInfo::GetPrintableId(a3);
              LODWORD(v71) = ResourceGroupOrderByPriority;
              LODWORD(v70) = v20;
              LODWORD(v69) = v29;
              LODWORD(v67) = v33;
              WPP_SF_SSdSddd(*(_QWORD *)(v34 + 16), (__int64)v35, v36, v32, v35, v67, v36, v69, v70, v71);
            }
          }
          else
          {
            v31 = v99;
            *(_QWORD *)(v99 + 24) = v77;
            *(_DWORD *)(v31 + 16) = v20;
          }
        }
        wil::com_ptr_t<ResourceGroupInstance,wil::err_exception_policy>::operator=((__int64 *)v11 + 56, &v99);
      }
    }
LABEL_57:
    ResourceHandleInfo::~ResourceHandleInfo((ResourceHandleInfo *)&v83);
    EndpointInfo::~EndpointInfo((EndpointInfo *)v100);
  }
  else
  {
    v20 = a6;
  }
  if ( v81 )
  {
    operator delete(v81);
  }
  v62 = AudioSrvTelemetryProvider::Instance();
  if ( **((_DWORD **)v62 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v62 + 1), 512LL) )
  {
    v75 = ResourceGroupOrderByPriority;
    v74 = a7;
    v73 = v20;
    v72 = *((_DWORD *)a3 + 24);
    v82[0] = (const WCHAR *)std::wstring::c_str((__int64)a3 + 64);
    PrintableId = EndpointInfo::GetPrintableId(a3);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v63,
      byte_1801A5275,
      v63,
      v64,
      &PrintableId,
      v82,
      (__int64)&v72,
      (__int64)&v73,
      (__int64)&v74,
      (__int64)&v75);
  }
  return (unsigned int)ResourceGroupOrderByPriority;
}
