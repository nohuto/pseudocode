/*
 * XREFs of ?RuntimeClassInitialize@CVADServer@@QEAAJPEAUIAudioProcess@@PEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCVADServer@@V1@PEAUIAudioProcess@@AEAPEBGAEAW4_AUDCLNT_SHAREMODE@@AEAKAEAPEBUtWAVEFORMATEX@@AEAPEBU_GUID@@AEAPEAUVadServerSettings@@AEAPEAPEAGAEAPEAUIProcessSubmixProxy@@@Details@WRL@Microsoft@@YAJPEAPEAVCVADServer@@$$QEAPEAUIAudioProcess@@AEAPEBGAEAW4_AUDCLNT_SHAREMODE@@AEAKAEAPEBUtWAVEFORMATEX@@AEAPEBU_GUID@@AEAPEAUVadServerSettings@@AEAPEAPEAGAEAPEAUIProcessSubmixProxy@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$AsWeak@VCVADServer@@@WRL@Microsoft@@YAJPEAVCVADServer@@PEAVWeakRef@01@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?GetConnectorTypeForStream@@YA?AW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEBUtWAVEFORMATEX@@PEAUIProcessSubmixProxy@@@Z
 *     ?InitializePolicy@CVADServer@@IEAAJPEAUIAudioProcess@@PEAVCEndpointCharacteristics@@PEBU_GUID@@KPEAPEAG@Z
 *     ?IsExclusiveModeDisabled@@YAHPEBG@Z
 *     ?NewNode@?$CAtlList@PEAVCVADServer@@V?$CElementTraits@PEAVCVADServer@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAVCVADServer@@PEAV312@1@Z
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateVadServerSettings@@YAJPEAUVadServerSettings@@@Z
 *     ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     wil::details::lambda_call__lambda_bc7259ce5c15dd8eb87bc846ef8d4aa0___::_lambda_call__lambda_bc7259ce5c15dd8eb87bc846ef8d4aa0___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CVADServer::RuntimeClassInitialize(
        CVADServer *this,
        struct IAudioProcess *a2,
        unsigned __int16 *a3,
        enum _AUDCLNT_SHAREMODE a4,
        unsigned int a5,
        const struct tWAVEFORMATEX *Src,
        const struct _GUID *a7,
        IID *a8,
        unsigned __int16 **a9,
        struct IProcessSubmixProxy *a10)
{
  _RTL_CRITICAL_SECTION *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // esi
  unsigned __int64 v18; // r9
  IID *v19; // r14
  const struct tWAVEFORMATEX *v20; // rsi
  int v21; // r14d
  int v22; // r13d
  struct IProcessSubmixProxy *v23; // r14
  __int64 v24; // rdx
  const struct _tagpropertykey *v25; // r8
  __int64 v26; // rsi
  __int64 *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 *v30; // rax
  int v31; // eax
  unsigned int v33; // edi
  __int64 v34; // rdx
  __int64 v35; // rdx
  LPVOID v36; // rax
  void *v37; // rcx
  void *v38; // rcx
  __int64 v39; // rdx
  struct _GUID v40; // [rsp+40h] [rbp-40h] BYREF
  void **v41; // [rsp+50h] [rbp-30h] BYREF
  char *v42; // [rsp+58h] [rbp-28h] BYREF
  char v43; // [rsp+60h] [rbp-20h]
  struct CEndpointCharacteristics *v44[2]; // [rsp+68h] [rbp-18h] BYREF
  std::_Ref_count_base *v45; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  __int64 *v47; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int16 *v48; // [rsp+D0h] [rbp+50h]

  v48 = a3;
  *a9 = 0LL;
  v14 = (_RTL_CRITICAL_SECTION *)((char *)this + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
  if ( *((_DWORD *)this + 40) )
  {
    v33 = -2004287486;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1345LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)0x88890002LL);
LABEL_33:
    if ( v14 )
    {
      LeaveCriticalSection(v14);
    }
    return v33;
  }
  if ( (unsigned int)a4 > AUDCLNT_SHAREMODE_EXCLUSIVE )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1348LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)0x80070057LL);
LABEL_57:
    if ( v14 )
    {
      LeaveCriticalSection(v14);
    }
    return 2147942487LL;
  }
  *(_OWORD *)v44 = 0LL;
  v45 = 0LL;
  v17 = (*(__int64 (__fastcall **)(PVOID, unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)g_pEndpointCharacteristicsCache
                                                                             + 40LL))(
          g_pEndpointCharacteristicsCache,
          a3,
          0LL,
          0LL);
  if ( v17 < 0 )
  {
    v34 = 1351LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v17);
LABEL_42:
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v44);
    if ( v14 )
    {
      LeaveCriticalSection(v14);
    }
    return (unsigned int)v17;
  }
  v41 = (void **)((char *)this + 184);
  v42 = 0LL;
  v43 = 1;
  v18 = -1LL;
  do
  {
    ++v18;
  }
  while ( a3[v18] );
  v17 = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, a3, v18, (__int64)v44, &v42);
  if ( v43 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v41,
      v42);
  }
  if ( v17 < 0 )
  {
    v34 = 1353LL;
    goto LABEL_39;
  }
  *((_DWORD *)this + 10) = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 40LL))(a2);
  v19 = a8;
  v17 = ValidateVadServerSettings(a8);
  if ( v17 < 0 )
  {
    v34 = 1358LL;
    goto LABEL_39;
  }
  *(IID *)((char *)this + 248) = *v19;
  *(IID *)((char *)this + 264) = v19[1];
  *(IID *)((char *)this + 280) = v19[2];
  *(IID *)((char *)this + 296) = v19[3];
  *(IID *)((char *)this + 312) = v19[4];
  *(IID *)((char *)this + 328) = v19[5];
  *(IID *)((char *)this + 344) = v19[6];
  *(IID *)((char *)this + 360) = v19[7];
  *(IID *)((char *)this + 376) = v19[8];
  *(IID *)((char *)this + 392) = v19[9];
  *(IID *)((char *)this + 408) = v19[10];
  *(IID *)((char *)this + 424) = v19[11];
  *((_QWORD *)this + 55) = *(_QWORD *)&v19[12].Data1;
  if ( *((_DWORD *)this + 90) )
  {
    v36 = operator new[](*((unsigned int *)this + 90), (const struct std::nothrow_t *)&std::nothrow);
    v37 = (void *)*((_QWORD *)this + 64);
    *((_QWORD *)this + 64) = v36;
    if ( v37 )
    {
      operator delete(v37);
    }
    v38 = (void *)*((_QWORD *)this + 64);
    if ( !v38 )
    {
      v33 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1366LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)0x8007000ELL);
LABEL_32:
      EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v44);
      goto LABEL_33;
    }
    memcpy_0(v38, *((const void **)this + 46), *((unsigned int *)this + 90));
    *((_QWORD *)this + 46) = *((_QWORD *)this + 64);
  }
  v20 = Src;
  v21 = ValidateWaveFormatEx(Src);
  if ( v21 < 0 )
  {
    v39 = 1376LL;
  }
  else
  {
    if ( v20->nChannels > 2u && ((v20->wFormatTag - 1) & 0xFFFD) == 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1379LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)0x80070057LL);
      EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v44);
      goto LABEL_57;
    }
    v22 = a5;
    v21 = CVADServer::InitializePolicy(this, a2, v44[0], a7, a5, a9);
    if ( v21 >= 0 )
    {
      v41 = (void **)&a9;
      LOBYTE(v42) = 1;
      v23 = a10;
      *((_DWORD *)this + 140) = GetConnectorTypeForStream(v44, v22, a4, v20, a10);
      if ( a4 == AUDCLNT_SHAREMODE_EXCLUSIVE
        && ((unsigned int)IsExclusiveModeDisabled(*((const unsigned __int16 **)this + 23), v24, v25)
         || !(*(unsigned int (__fastcall **)(struct IAudioProcess *, _QWORD, __int64))(*(_QWORD *)a2 + 144LL))(
               a2,
               a8[3].Data1,
               1LL)) )
      {
        v33 = -2004287474;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1402LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)0x8889000ELL);
        wil::details::lambda_call__lambda_bc7259ce5c15dd8eb87bc846ef8d4aa0___::_lambda_call__lambda_bc7259ce5c15dd8eb87bc846ef8d4aa0___((__int64)&v41);
        goto LABEL_32;
      }
      v17 = CloneWaveFormat(v20, (struct tWAVEFORMATEX **)this + 19);
      if ( v17 < 0 )
      {
        v35 = 1408LL;
      }
      else
      {
        *((_DWORD *)this + 58) = a4;
        v26 = *((_QWORD *)this + 63);
        *((_QWORD *)this + 63) = v23;
        if ( v23 )
        {
          (*(void (__fastcall **)(struct IProcessSubmixProxy *))(*(_QWORD *)v23 + 8LL))(v23);
        }
        if ( v26 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        v47 = (__int64 *)((char *)this + 600);
        v27 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v47);
        v17 = Microsoft::WRL::AsWeak<CVADServer>((__int64)this, v27);
        if ( v17 >= 0 )
        {
          EnterCriticalSection(&g_csVadList);
          *(_QWORD *)&v40.Data1 = &g_csVadList;
          v47 = (__int64 *)this;
          v30 = ATL::CAtlList<CVADServer *,ATL::CElementTraits<CVADServer *>>::NewNode(
                  v28,
                  (__int64 *)&v47,
                  v29,
                  g_VADServerList);
          if ( g_VADServerList )
          {
            *(_QWORD *)(g_VADServerList + 8) = v30;
          }
          else
          {
            qword_1801CEE58 = (__int64)v30;
          }
          g_VADServerList = (__int64)v30;
          LeaveCriticalSection(&g_csVadList);
          LOBYTE(v42) = 0;
          *((_DWORD *)this + 40) = 1;
          v40 = *(struct _GUID *)*((_QWORD *)v44[1] + 159);
          v31 = PublishApoTelemetry((CEndpointStoreCache *)v48, &v40);
          if ( v31 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1431LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
              (const char *)(unsigned int)v31);
          }
          if ( v45 )
          {
            std::_Ref_count_base::_Decref(v45);
          }
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v44);
          if ( v14 )
          {
            LeaveCriticalSection(v14);
          }
          return 0LL;
        }
        v35 = 1422LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v35,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)v17);
      wil::details::lambda_call__lambda_bc7259ce5c15dd8eb87bc846ef8d4aa0___::_lambda_call__lambda_bc7259ce5c15dd8eb87bc846ef8d4aa0___((__int64)&v41);
      goto LABEL_42;
    }
    v39 = 1384LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v39,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
    (const char *)(unsigned int)v21);
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v44);
  if ( v14 )
  {
    LeaveCriticalSection(v14);
  }
  return (unsigned int)v21;
}
