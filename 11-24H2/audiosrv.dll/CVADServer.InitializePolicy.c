/*
 * XREFs of ?InitializePolicy@CVADServer@@IEAAJPEAUIAudioProcess@@PEAVCEndpointCharacteristics@@PEBU_GUID@@KPEAPEAG@Z
 * Callers:
 *     ?RuntimeClassInitialize@CVADServer@@QEAAJPEAUIAudioProcess@@PEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CalculateStaticId@CAppAudioSessionId@@AEAAJXZ
 *     ?CalculateStaticId@CAudioSessionInstanceId@@AEAAJXZ
 *     ?CreateAudioSession@CAudioSessionManager@@QEAAJPEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKPEAPEAVCAudioSession@@@Z
 *     ?DisconnectAllRenderEndpoints@CPolicyConfig@@SAXXZ
 *     ?DisconnectSessionsForTsSession@AudioSessionManagerProvider@@YAXKW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?Initialize@CAudioEndpointId@@QEAAJPEBG@Z
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?UseAutoConvertPCMForLoopbackStreams@CEndpointCharacteristics@@QEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memmove_0
 *     WPP_SF_q
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVADServer::InitializePolicy(
        CVADServer *this,
        struct IAudioProcess *a2,
        struct CEndpointCharacteristics *a3,
        __m128i *a4,
        unsigned int a5,
        unsigned __int16 **a6)
{
  struct IAudioProcess *v8; // r13
  unsigned int v10; // edi
  __int64 v11; // rsi
  unsigned __int64 v12; // xmm0_8
  __int64 v13; // rax
  int v14; // r14d
  __int64 v15; // r8
  struct CAudioSessionInstanceId *v16; // rdi
  int v17; // r12d
  int v18; // ebx
  unsigned int v19; // r14d
  int v20; // r12d
  char *v21; // r13
  __int64 v22; // rsi
  struct IAudioProcess *v23; // rcx
  int v24; // eax
  int v25; // eax
  unsigned int v26; // ebx
  struct IAudioProcess *v27; // rdi
  __int64 v28; // rbx
  unsigned __int16 *v29; // rax
  __int64 v30; // rdx
  signed __int64 v31; // r8
  unsigned __int16 v32; // cx
  CEndpointStoreCache *v33; // rcx
  unsigned __int16 *v34; // rbx
  HANDLE v35; // rax
  struct IAudioProcess *v37; // rbx
  __int64 v38; // rax
  char *v39; // rdx
  const void *v40; // rdi
  __int64 v41; // rbx
  __int64 v42; // rax
  unsigned __int64 v43; // r12
  unsigned __int64 v44; // r15
  char *v45; // rcx
  size_t v46; // r8
  CVADServer *v47; // r14
  int EndpointStore; // eax
  unsigned int v49; // esi
  struct CEndpointStore *v50; // rbx
  void (__fastcall *v51)(struct IAudioDuckingManager *, _QWORD); // rsi
  unsigned int v52; // eax
  int v53; // esi
  int v54; // eax
  int AudioSession; // eax
  unsigned int v56; // esi
  unsigned int v57; // eax
  __int64 v58; // rdx
  enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 v59; // r8d
  unsigned __int16 *v60; // rbx
  HANDLE v61; // rax
  unsigned __int16 *v62; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v64; // rax
  __int64 v65; // rax
  char *v66; // rdx
  const void *v67; // rdi
  __int64 v68; // rbx
  __int64 v69; // rax
  unsigned __int64 v70; // r12
  unsigned __int64 v71; // r15
  char *v72; // rcx
  size_t v73; // r8
  __int64 v74; // rax
  unsigned int v75; // [rsp+40h] [rbp-59h]
  int v76; // [rsp+44h] [rbp-55h]
  struct IAudioProcess *v77; // [rsp+48h] [rbp-51h] BYREF
  unsigned __int16 **v78; // [rsp+50h] [rbp-49h] BYREF
  struct CEndpointStore *v79; // [rsp+58h] [rbp-41h] BYREF
  struct CAudioSessionInstanceId *v80; // [rsp+60h] [rbp-39h]
  unsigned int v81; // [rsp+68h] [rbp-31h]
  CVADServer *v82; // [rsp+70h] [rbp-29h]
  __m128i v83; // [rsp+78h] [rbp-21h]
  const struct _GUID *v84; // [rsp+88h] [rbp-11h]
  __m128i v85; // [rsp+90h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  v84 = (const struct _GUID *)a4;
  v8 = a2;
  v77 = a2;
  v82 = this;
  v78 = a6;
  if ( g_ADGProcess
    && LODWORD(g_ADGProcess[2].OwningThread) == (*(unsigned int (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 40LL))(a2) )
  {
    v10 = a5 | 0x20000000;
  }
  else
  {
    v10 = a5;
  }
  v83 = *a4;
  v85 = v83;
  v11 = v83.m128i_i64[0];
  v12 = _mm_srli_si128(v83, 8).m128i_u64[0];
  v13 = v83.m128i_i64[0] - *(_QWORD *)&GUID_SystemSounds_AudioSessionId.Data1;
  if ( v83.m128i_i64[0] == *(_QWORD *)&GUID_SystemSounds_AudioSessionId.Data1 )
  {
    v13 = v12 - *(_QWORD *)GUID_SystemSounds_AudioSessionId.Data4;
  }
  if ( v13 )
  {
    v10 |= (*(unsigned int (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v8 + 88LL))(v8) != 0 ? 0x40200000 : 0;
  }
  v76 = v10 & 0x10000;
  v81 = v10 & 0x60000000;
  v14 = (v10 >> 28) & 1;
  if ( !(*(unsigned int (__fastcall **)(struct CEndpointCharacteristics *))(*(_QWORD *)a3 + 56LL))(a3)
    && (v10 & 0x20000) != 0
    && ((*(unsigned __int8 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v8 + 504LL))(v8)
     || CEndpointCharacteristics::UseAutoConvertPCMForLoopbackStreams(a3)) )
  {
    v10 |= 0x80000000;
  }
  if ( (v10 & 0xA0000) == 0 )
  {
    v14 |= 2u;
  }
  v75 = v14;
  if ( !(*(unsigned int (__fastcall **)(struct CEndpointCharacteristics *))(*(_QWORD *)a3 + 56LL))(a3) )
  {
    v14 |= 8u;
    v75 = v14;
    *((_BYTE *)this + 248) = 0;
  }
  if ( (*(unsigned int (__fastcall **)(struct CEndpointCharacteristics *))(*(_QWORD *)a3 + 56LL))(a3) == 1 )
  {
    v14 &= ~2u;
    v75 = v14;
    if ( !*((_BYTE *)a3 + 8236) )
    {
      *((_BYTE *)this + 248) = 0;
    }
  }
  if ( !(*(unsigned int (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v8 + 96LL))(v8) && (v10 & 0x2000000) != 0 )
  {
    v75 = v14 | 0x20;
  }
  *((_DWORD *)this + 61) = v10;
  v16 = (CVADServer *)((char *)this + 48);
  v80 = v16;
  v17 = v76 != 0;
  LODWORD(v79) = v17;
  v18 = CAudioEndpointId::Initialize(v16, *((const unsigned __int16 **)v82 + 24), v15);
  v19 = -2147024809;
  if ( v18 < 0 )
  {
    goto LABEL_15;
  }
  v21 = (char *)v16 + 8;
  if ( !v76 )
  {
    *(__m128i *)((char *)v16 + 24) = v83;
    v37 = v77;
    v38 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v77 + 72LL))(v77);
    v40 = (const void *)v38;
    if ( v38 )
    {
      v41 = -1LL;
      do
      {
        ++v41;
      }
      while ( *(_WORD *)(v38 + 2 * v41) );
      if ( (_DWORD)v41 )
      {
        v42 = *((_QWORD *)v21 + 1);
        v43 = *(unsigned int *)(v42 - 16);
        v44 = ((__int64)v40 - v42) >> 1;
        if ( ((1 - *(_DWORD *)(v42 - 8)) | (*(_DWORD *)(v42 - 12) - (int)v41)) < 0 )
        {
          ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)v21 + 1, v41);
        }
        v45 = (char *)*((_QWORD *)v21 + 1);
        v46 = 2LL * (int)v41;
        if ( v44 <= v43 )
        {
          v39 = &v45[2 * v44];
          if ( v46 )
          {
            if ( !v45 || !v39 )
            {
LABEL_52:
              *(_DWORD *)_o__errno(v45, v39, v46) = 22;
              invalid_parameter_noinfo();
              goto LABEL_86;
            }
            memmove_0(v45, v39, v46);
          }
        }
        else
        {
          if ( !v46 )
          {
            goto LABEL_86;
          }
          if ( !v45 )
          {
            goto LABEL_52;
          }
          memcpy_0(v45, v40, v46);
        }
LABEL_86:
        if ( (int)v41 < 0 )
        {
          goto LABEL_102;
        }
        v64 = *((_QWORD *)v21 + 1);
        if ( (int)v41 > *(_DWORD *)(v64 - 12) )
        {
          goto LABEL_102;
        }
        *(_DWORD *)(v64 - 16) = v41;
        *(_WORD *)(*((_QWORD *)v21 + 1) + 2LL * (int)v41) = 0;
        v17 = (int)v79;
        v37 = v77;
LABEL_89:
        v65 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v37 + 80LL))(v37);
        v67 = (const void *)v65;
        if ( !v65 )
        {
          goto LABEL_103;
        }
        v68 = -1LL;
        do
        {
          ++v68;
        }
        while ( *(_WORD *)(v65 + 2 * v68) );
        if ( !(_DWORD)v68 )
        {
LABEL_103:
          v16 = v80;
          v21 = (char *)v80 + 8;
          ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)v80 + 1);
LABEL_22:
          *((_DWORD *)v21 + 10) = v17;
          v18 = CAppAudioSessionId::CalculateStaticId((const GUID *)v21);
          if ( v18 >= 0 )
          {
            goto LABEL_23;
          }
          goto LABEL_78;
        }
        v21 = (char *)v80 + 8;
        v69 = *((_QWORD *)v80 + 1);
        v70 = *(unsigned int *)(v69 - 16);
        v71 = ((__int64)v67 - v69) >> 1;
        if ( ((1 - *(_DWORD *)(v69 - 8)) | (*(_DWORD *)(v69 - 12) - (int)v68)) < 0 )
        {
          ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)v80 + 1, v68);
        }
        v72 = *(char **)v21;
        v73 = 2LL * (int)v68;
        if ( v71 <= v70 )
        {
          v66 = &v72[2 * v71];
          if ( !v73 )
          {
            goto LABEL_99;
          }
          if ( v72 && v66 )
          {
            memmove_0(v72, v66, v73);
            goto LABEL_99;
          }
        }
        else
        {
          if ( !v73 )
          {
LABEL_99:
            if ( (int)v68 >= 0 && (int)v68 <= *(_DWORD *)(*(_QWORD *)v21 - 12LL) )
            {
              *(_DWORD *)(*(_QWORD *)v21 - 16LL) = v68;
              *(_WORD *)(*(_QWORD *)v21 + 2LL * (int)v68) = 0;
              v17 = (int)v79;
              v16 = v80;
              goto LABEL_22;
            }
LABEL_102:
            ATL::AtlThrowImpl(-2147024809);
          }
          if ( v72 )
          {
            memcpy_0(v72, v67, v73);
            goto LABEL_99;
          }
        }
        *(_DWORD *)_o__errno(v72, v66, v73) = 22;
        invalid_parameter_noinfo();
        goto LABEL_99;
      }
      v37 = v77;
    }
    ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)v21 + 1);
    goto LABEL_89;
  }
  v22 = v11 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
  if ( !v22 )
  {
    v22 = v12 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
  }
  if ( v22 )
  {
    *(__m128i *)((char *)v16 + 24) = v83;
    goto LABEL_22;
  }
  v18 = -2147024809;
LABEL_78:
  AudSrvTraceLoggingErrorHelper("CAppAudioSessionId::Initialize", 371, v18);
LABEL_23:
  if ( v18 < 0 )
  {
    v8 = v77;
LABEL_15:
    v20 = v76;
LABEL_16:
    AudSrvTraceLoggingErrorHelper("CAudioSessionInstanceId::Initialize", 911, v18);
    goto LABEL_27;
  }
  *((_DWORD *)v16 + 16) = v17;
  v20 = v76;
  v8 = v77;
  v23 = v77;
  if ( v76 )
  {
    v24 = 0;
  }
  else
  {
    v24 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v77 + 40LL))(v77);
    v23 = v77;
  }
  *((_DWORD *)v16 + 14) = v24;
  *((_DWORD *)v16 + 15) = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v8 + 48LL))(v23);
  v18 = CAudioSessionInstanceId::CalculateStaticId(v16);
  if ( v18 < 0 )
  {
    goto LABEL_16;
  }
LABEL_27:
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1176LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v18);
    return (unsigned int)v18;
  }
  v77 = (struct IAudioProcess *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v25 = CAudioSessionInstanceId::ToString((__int64)v16, (__int64 *)&v77);
  v26 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1179LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v25);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v77);
    return v26;
  }
  v27 = v77;
  v28 = (unsigned int)(*((_DWORD *)v77 - 4) + 1);
  if ( (unsigned __int64)(2 * v28) > 0x40000 )
  {
    *v78 = 0LL;
    goto LABEL_117;
  }
  v29 = (unsigned __int16 *)operator new[](2 * v28, (const struct std::nothrow_t *)&std::nothrow);
  *v78 = v29;
  if ( !v29 )
  {
LABEL_117:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1183LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)0x8007000ELL);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v77);
    return 2147942414LL;
  }
  v83.m128i_i64[0] = (__int64)&v78;
  v83.m128i_i8[8] = 1;
  if ( (unsigned __int64)(v28 - 1) > 0x7FFFFFFE )
  {
    if ( v28 )
    {
      *v29 = 0;
    }
  }
  else
  {
    v30 = 2147483646 - v28;
    v31 = v27 - (struct IAudioProcess *)v29;
    do
    {
      if ( !(v28 + v30) )
      {
        break;
      }
      v32 = *(unsigned __int16 *)((char *)v29 + v31);
      if ( !v32 )
      {
        break;
      }
      *v29++ = v32;
      --v28;
    }
    while ( v28 );
    v33 = (CEndpointStoreCache *)(v29 - 1);
    if ( v28 )
    {
      v33 = (CEndpointStoreCache *)v29;
    }
    *(_WORD *)v33 = 0;
    v19 = -2147024774;
    if ( v28 )
    {
      v79 = 0LL;
      v47 = v82;
      EndpointStore = CEndpointStoreCache::GetEndpointStore(v33, *((const unsigned __int16 **)v82 + 24), &v79);
      v49 = EndpointStore;
      if ( EndpointStore < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1189LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)EndpointStore);
        wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v79);
        v62 = *v78;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v62);
        *v78 = 0LL;
        ATL::CStringData::Release((struct IAudioProcess *)((char *)v27 - 24));
        return v49;
      }
      else
      {
        v50 = v79;
        *((_QWORD *)v47 + 16) = *((_QWORD *)v79 + 12);
        if ( g_DuckingManager )
        {
          v51 = *(void (__fastcall **)(struct IAudioDuckingManager *, _QWORD))(*(_QWORD *)g_DuckingManager + 48LL);
          v52 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v8 + 48LL))(v8);
          v51(g_DuckingManager, v52);
        }
        if ( v20 )
        {
          v74 = *(_QWORD *)&v84->Data1 - *(_QWORD *)&GUID_SystemSounds_AudioSessionId.Data1;
          if ( *(_QWORD *)&v84->Data1 == *(_QWORD *)&GUID_SystemSounds_AudioSessionId.Data1 )
          {
            v74 = *(_QWORD *)v84->Data4 - *(_QWORD *)GUID_SystemSounds_AudioSessionId.Data4;
          }
          v53 = v75;
          if ( !v74 )
          {
            v53 = v75 | 4;
          }
        }
        else
        {
          v53 = v75;
        }
        v54 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *))(*(_QWORD *)g_PolicyManager + 208LL))(g_PolicyManager);
        if ( v54 == 1 )
        {
          v57 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v8 + 48LL))(v8);
          AudioSessionManagerProvider::DisconnectSessionsForTsSession((AudioSessionManagerProvider *)v57, v58, v59);
        }
        else if ( v54 == 2 )
        {
          CPolicyConfig::DisconnectAllRenderEndpoints();
        }
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCu,
            (__int64)&WPP_e08c6671025a3ef1e00a63cc30ffb72d_Traceguids,
            v47);
        }
        AudioSession = CAudioSessionManager::CreateAudioSession(
                         *((_RTL_RUN_ONCE **)v47 + 16),
                         v8,
                         v80,
                         v53,
                         v81,
                         *((_DWORD *)v47 + 10),
                         (struct CAudioSession **)v47 + 18);
        v56 = AudioSession;
        if ( AudioSession < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1232LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
            (const char *)(unsigned int)AudioSession);
          wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v79);
          v60 = *v78;
          v61 = GetProcessHeap();
          HeapFree(v61, 0, v60);
          *v78 = 0LL;
          ATL::CStringData::Release((struct IAudioProcess *)((char *)v27 - 24));
          return v56;
        }
        else
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v50);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v27 - 2, 0xFFFFFFFF) <= 1 )
          {
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v27 - 3) + 8LL))(*((_QWORD *)v27 - 3));
          }
          return 0LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1186LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
    (const char *)v19);
  v34 = *v78;
  v35 = GetProcessHeap();
  HeapFree(v35, 0, v34);
  *v78 = 0LL;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v27 - 2, 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v27 - 3) + 8LL))(*((_QWORD *)v27 - 3));
  }
  return v19;
}
