/*
 * XREFs of ?DerivePeriodicityForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUtWAVEFORMATEX@@PEAUIAudioStreamInfo@@KW4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@1U_GUID@@55_N6_J7PEAUIProcessSubmixProxy@@PEA_J99@Z
 * Callers:
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2KPEAUIProcessSubmixProxy@@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetSharedModeEnginePeriodicity@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@W4PeriodicityType@@PEAI444@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TranslateFrameCountBetweenSamplingRates@@YAIIII@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _o_ceilf_0
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall DerivePeriodicityForStream(
        struct EndpointCharacteristicsDescriptor *a1,
        struct tWAVEFORMATEX *a2,
        struct IAudioStreamInfo *a3,
        int a4,
        enum _AUDCLNT_SHAREMODE pvData,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a6,
        struct tWAVEFORMATEX *a7,
        struct _GUID *a8,
        struct _GUID *a9,
        struct _GUID *a10,
        bool a11,
        bool a12,
        __int64 a13,
        __int64 a14,
        struct IProcessSubmixProxy *a15,
        struct tWAVEFORMATEX *a16,
        __int64 *a17,
        __int64 *a18)
{
  __int64 v19; // rbx
  struct tWAVEFORMATEX *v20; // rdi
  __int64 *v21; // r14
  struct IProcessSubmixProxy *v22; // rsi
  void (__fastcall *v23)(struct IProcessSubmixProxy *, __int64 *); // rbx
  struct _GUID *v24; // r12
  struct tWAVEFORMATEX *v25; // r15
  int SharedModeEnginePeriodicity; // eax
  unsigned int v27; // esi
  enum _AUDCLNT_SHAREMODE v29; // esi
  double v30; // xmm6_8
  double v31; // xmm7_8
  __int64 v32; // r8
  int nSamplesPerSec; // r14d
  double v34; // xmm9_8
  double v35; // xmm2_8
  unsigned int v36; // ebx
  int v37; // r12d
  __int64 v38; // rdx
  DWORD v39; // r11d
  __int64 v40; // rdx
  int MixFormat; // ebx
  int v42; // edx
  int v43; // r8d
  int v44; // edx
  int v45; // r8d
  int v46; // r9d
  unsigned int v47; // ebx
  int v48; // edx
  int v49; // r8d
  int v50; // r10d
  unsigned int v51; // eax
  unsigned int v52; // r9d
  unsigned int v53; // r10d
  int v54; // r11d
  unsigned int v55; // ecx
  float v56; // xmm1_4
  struct _GUID *v57; // rsi
  __int64 v58; // rdx
  int v59; // eax
  unsigned __int64 v60; // r9
  __int64 v61; // rax
  DWORD pcbData[2]; // [rsp+70h] [rbp-90h] BYREF
  GUID v63; // [rsp+80h] [rbp-80h] BYREF
  struct _GUID v64; // [rsp+90h] [rbp-70h] BYREF
  char v65; // [rsp+A0h] [rbp-60h]
  struct _GUID v66; // [rsp+B0h] [rbp-50h] BYREF
  GUID *v67; // [rsp+C0h] [rbp-40h] BYREF
  struct tWAVEFORMATEX *v68; // [rsp+C8h] [rbp-38h] BYREF
  char v69; // [rsp+D0h] [rbp-30h]
  DWORD *v70; // [rsp+D8h] [rbp-28h] BYREF
  struct tWAVEFORMATEX *v71; // [rsp+E0h] [rbp-20h] BYREF
  char v72; // [rsp+E8h] [rbp-18h]
  __int64 **v73; // [rsp+F0h] [rbp-10h] BYREF
  struct tWAVEFORMATEX *v74; // [rsp+F8h] [rbp-8h] BYREF
  char v75; // [rsp+100h] [rbp+0h]
  __int64 *v76; // [rsp+108h] [rbp+8h] BYREF
  struct tWAVEFORMATEX *v77; // [rsp+110h] [rbp+10h] BYREF
  char v78; // [rsp+118h] [rbp+18h]
  struct _GUID v79; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v19 = a14;
  v20 = a16;
  *(_QWORD *)&a16->wFormatTag = a14;
  v21 = a17;
  *a17 = v19;
  if ( pvData )
  {
    return 0LL;
  }
  if ( (a4 & 0x20000) == 0 || (v22 = a15) == 0LL )
  {
    if ( (a4 & 1) != 0 )
    {
      if ( !v19 )
      {
        *(_QWORD *)&v20->wFormatTag = a13;
      }
      return 0LL;
    }
    pvData = AUDCLNT_SHAREMODE_SHARED;
    LODWORD(a17) = 0;
    LODWORD(a14) = 0;
    LODWORD(a16) = 0;
    v24 = a8;
    v63 = *a8;
    v25 = a7;
    SharedModeEnginePeriodicity = EffectPack::GetSharedModeEnginePeriodicity(
                                    *((_QWORD **)a1 + 1),
                                    (unsigned int)a6,
                                    &a7->wFormatTag,
                                    &v63,
                                    a11,
                                    &pvData,
                                    &a16,
                                    &a17,
                                    (GUID *)&a14);
    v27 = SharedModeEnginePeriodicity;
    if ( SharedModeEnginePeriodicity < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1245LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)(unsigned int)SharedModeEnginePeriodicity);
      return v27;
    }
    v29 = pvData;
    v30 = (double)(int)pvData * 10000000.0;
    v31 = DOUBLE_0_5;
    *v21 = (unsigned int)(int)(v30 / (double)(int)v25->nSamplesPerSec + 0.5);
    if ( !v19 )
    {
      *(_QWORD *)&v20->wFormatTag = (unsigned int)(int)(v30 / (double)(int)v25->nSamplesPerSec + 0.5);
      goto LABEL_40;
    }
    pvData = AUDCLNT_SHAREMODE_SHARED;
    pcbData[0] = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
      L"SkipPeriodicityValidation",
      0x18u,
      0LL,
      &pvData,
      pcbData);
    nSamplesPerSec = v25->nSamplesPerSec;
    v34 = (double)nSamplesPerSec;
    v35 = (double)(int)v19;
    v31 = DOUBLE_0_5;
    v36 = (int)((double)(int)v19 * (double)nSamplesPerSec / 10000000.0 + 0.5);
    if ( pvData )
    {
      goto LABEL_40;
    }
    v37 = (int)a16;
    if ( v36 >= (unsigned int)a17 && v36 <= (unsigned int)a14 )
    {
      v38 = v36 % (unsigned int)a16;
      if ( !(v36 % (unsigned int)a16) || v36 == v29 || v36 == (_DWORD)a17 || v36 == (_DWORD)a14 )
      {
LABEL_36:
        if ( (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *, __int64, __int64))(*(_QWORD *)a3 + 152LL))(
               a3,
               v38,
               v32)
          && v36 < v29 )
        {
          v40 = 1317LL;
          goto LABEL_19;
        }
        v31 = DOUBLE_0_5;
        v24 = a8;
LABEL_40:
        if ( a12 )
        {
          a16 = 0LL;
          a14 = 0LL;
          *(_QWORD *)&v63.Data1 = 0LL;
          *(_QWORD *)pcbData = 0LL;
          a17 = 0LL;
          *(_QWORD *)&v64.Data1 = &a16;
          *(_QWORD *)v64.Data4 = 0LL;
          v65 = 1;
          v57 = a9;
          v66 = *a9;
          MixFormat = EffectPack::GetMixFormat(*((EffectPack **)a1 + 1), a6, &v66, (struct tWAVEFORMATEX **)v64.Data4);
          wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v64);
          if ( MixFormat < 0 )
          {
            v58 = 1327LL;
LABEL_49:
            v60 = (unsigned int)MixFormat;
            goto LABEL_50;
          }
          v76 = &a14;
          v77 = 0LL;
          v78 = 1;
          v73 = &a17;
          v74 = 0LL;
          v75 = 1;
          v70 = pcbData;
          v71 = 0LL;
          v72 = 1;
          v67 = &v63;
          v68 = 0LL;
          v69 = 1;
          v66 = *v24;
          v79 = *a10;
          v64 = *v57;
          MixFormat = DeriveDeviceGraphFormatsForStream(
                        a1,
                        0,
                        a6,
                        AUDCLNT_SHAREMODE_SHARED,
                        0,
                        (IAudioMediaType *)&v64,
                        &v79,
                        &v66,
                        a16,
                        &v68,
                        &v71,
                        &v74,
                        &v77);
          wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v67);
          wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v70);
          wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v73);
          wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v76);
          if ( MixFormat < 0 )
          {
            v58 = 1328LL;
            goto LABEL_49;
          }
          pvData = AUDCLNT_SHAREMODE_SHARED;
          v64 = *v24;
          v59 = EffectPack::GetSharedModeEnginePeriodicity(
                  *((_QWORD **)a1 + 1),
                  (unsigned int)a6,
                  (unsigned __int16 *)a14,
                  &v64,
                  0,
                  &pvData,
                  0LL,
                  0LL,
                  0LL);
          MixFormat = v59;
          if ( v59 < 0 )
          {
            v60 = (unsigned int)v59;
            v58 = 1331LL;
LABEL_50:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v58,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
              (const char *)v60);
            wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)&a17,
              0LL);
            wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)pcbData,
              0LL);
            wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)&v63,
              0LL);
            wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)&a14,
              0LL);
            wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)&a16,
              0LL);
            return (unsigned int)MixFormat;
          }
          v61 = (unsigned int)(int)((double)(int)pvData * 10000000.0 / (double)*(int *)(a14 + 4) + 0.5);
          if ( *(_QWORD *)&v20->wFormatTag - v61 > 5 * v61 / 100 )
          {
            MixFormat = -2004287448;
            v58 = 1334LL;
            goto LABEL_49;
          }
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&a17,
            0LL);
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)pcbData,
            0LL);
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&v63,
            0LL);
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&a14,
            0LL);
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&a16,
            0LL);
          v31 = DOUBLE_0_5;
        }
        *a18 = (unsigned int)(int)(v30 / (double)(int)v25->nSamplesPerSec + v31);
        return 0LL;
      }
    }
    v39 = a2->nSamplesPerSec;
    if ( v39 == nSamplesPerSec )
    {
      v40 = 1279LL;
LABEL_19:
      MixFormat = -2004287456;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v40,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)0x88890020LL);
      return (unsigned int)MixFormat;
    }
    LODWORD(a14) = TranslateFrameCountBetweenSamplingRates(v29, nSamplesPerSec, v39);
    LODWORD(a16) = TranslateFrameCountBetweenSamplingRates(v37, v42, v43);
    v47 = TranslateFrameCountBetweenSamplingRates(v46, v44, v45);
    v51 = TranslateFrameCountBetweenSamplingRates(v50, v48, v49);
    v32 = v51;
    v55 = (int)(v35 * (double)v54 / 10000000.0 + 0.5);
    if ( v55 < v47 || v55 > v51 )
    {
LABEL_27:
      v40 = 1299LL;
      goto LABEL_19;
    }
    v38 = v55 % (unsigned int)a16;
    if ( v55 % (unsigned int)a16 )
    {
      if ( v55 != (_DWORD)a14 )
      {
        if ( v55 != v47 )
        {
          if ( v55 != v51 )
          {
            goto LABEL_27;
          }
LABEL_33:
          v36 = v53;
          goto LABEL_35;
        }
LABEL_31:
        v36 = v52;
        goto LABEL_35;
      }
    }
    else if ( v55 != (_DWORD)a14 )
    {
      if ( v55 != v47 )
      {
        if ( v55 != v51 )
        {
          v56 = (double)(int)((double)v37 * 10000000.0 / v34 + 0.5) * (double)v54 / 10000000.0;
          v36 = (int)(float)((float)v37 * o_ceilf_0((float)(int)v55 / v56));
          goto LABEL_35;
        }
        goto LABEL_33;
      }
      goto LABEL_31;
    }
    v36 = v29;
LABEL_35:
    *(_QWORD *)&v20->wFormatTag = (unsigned int)(int)((double)(int)v36 * 10000000.0 / v34 + 0.5);
    goto LABEL_36;
  }
  a14 = 0LL;
  v23 = *(void (__fastcall **)(struct IProcessSubmixProxy *, __int64 *))(*(_QWORD *)a15 + 64LL);
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&a14);
  v23(v22, &a14);
  *(_QWORD *)&v20->wFormatTag = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a14 + 128LL))(a14);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&a14);
  return 0LL;
}
