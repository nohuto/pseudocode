/*
 * XREFs of ?DerivePeriodicityForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUtWAVEFORMATEX@@PEAUIAudioStreamInfo@@KW4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@1U_GUID@@55_N6_J7PEAUIProcessSubmixProxy@@PEA_J9@Z
 * Callers:
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2PEAUIProcessSubmixProxy@@U8@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@USpatialAudioEncoderDescriptor@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetSharedModeEnginePeriodicity@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@W4PeriodicityType@@PEAI444@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TranslateFrameCountBetweenSamplingRates@@YAIIII@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=12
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
        const struct tWAVEFORMATEX *pcbData,
        struct IProcessSubmixProxy *a15,
        struct tWAVEFORMATEX *pv,
        __int64 *a17)
{
  const struct tWAVEFORMATEX *v19; // rbx
  struct tWAVEFORMATEX *v20; // rdi
  struct tWAVEFORMATEX *v21; // r15
  int SharedModeEnginePeriodicity; // eax
  unsigned int v23; // esi
  enum _AUDCLNT_SHAREMODE v24; // esi
  __int64 v26; // rax
  int nSamplesPerSec; // r14d
  double v28; // xmm3_8
  unsigned int v29; // ebx
  int v30; // r15d
  DWORD v31; // r11d
  __int64 v32; // rdx
  unsigned int MixFormat; // ebx
  int v34; // r12d
  int v35; // edx
  int v36; // r8d
  int v37; // edx
  int v38; // r8d
  int v39; // r9d
  unsigned int v40; // ebx
  int v41; // edx
  int v42; // r8d
  int v43; // r10d
  unsigned int v44; // eax
  unsigned int v45; // r9d
  unsigned int v46; // r10d
  double v47; // xmm4_8
  int v48; // r11d
  unsigned int v49; // ecx
  struct _GUID *v50; // r14
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v51; // r12d
  void *v52; // rcx
  unsigned __int64 v53; // r9
  __int64 v54; // rdx
  void *v55; // rcx
  void *v56; // rcx
  void *v57; // rcx
  struct tWAVEFORMATEX *v58; // rcx
  int v59; // eax
  __int64 v60; // rax
  void *v61; // rcx
  void *v62; // rcx
  void *v63; // rcx
  struct tWAVEFORMATEX *v64; // rcx
  struct tWAVEFORMATEX *v65; // rcx
  void *v66; // rcx
  void *v67; // rcx
  void *v68; // rcx
  struct tWAVEFORMATEX *v69; // rcx
  struct tWAVEFORMATEX *v70; // rcx
  LPVOID v71; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v72; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v73[2]; // [rsp+88h] [rbp-80h] BYREF
  struct _GUID v74; // [rsp+98h] [rbp-70h] BYREF
  char v75; // [rsp+A8h] [rbp-60h]
  LPVOID *v76; // [rsp+B8h] [rbp-50h]
  struct tWAVEFORMATEX *v77; // [rsp+C0h] [rbp-48h] BYREF
  char v78; // [rsp+C8h] [rbp-40h]
  LPVOID *v79; // [rsp+D0h] [rbp-38h]
  struct tWAVEFORMATEX *v80; // [rsp+D8h] [rbp-30h] BYREF
  char v81; // [rsp+E0h] [rbp-28h]
  LPVOID *v82; // [rsp+E8h] [rbp-20h]
  struct tWAVEFORMATEX *v83; // [rsp+F0h] [rbp-18h] BYREF
  char v84; // [rsp+F8h] [rbp-10h]
  const struct tWAVEFORMATEX **p_pcbData; // [rsp+100h] [rbp-8h]
  struct tWAVEFORMATEX *v86; // [rsp+108h] [rbp+0h] BYREF
  char v87; // [rsp+110h] [rbp+8h]
  struct _GUID v88; // [rsp+118h] [rbp+10h] BYREF
  struct _GUID v89; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v19 = pcbData;
  v20 = pv;
  *(_QWORD *)&pv->wFormatTag = pcbData;
  if ( pvData )
  {
    return 0LL;
  }
  if ( (a4 & 0x20000) != 0 && a15 )
  {
    v26 = *(_QWORD *)a15;
    pcbData = 0LL;
    (*(void (__fastcall **)(struct IProcessSubmixProxy *, const struct tWAVEFORMATEX **))(v26 + 80))(a15, &pcbData);
    *(_QWORD *)&v20->wFormatTag = (*(__int64 (__fastcall **)(const struct tWAVEFORMATEX *))(*(_QWORD *)&pcbData->wFormatTag
                                                                                          + 144LL))(pcbData);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&pcbData);
    return 0LL;
  }
  if ( (a4 & 1) != 0 )
  {
    if ( !v19 )
    {
      *(_QWORD *)&v20->wFormatTag = a13;
    }
    return 0LL;
  }
  *(struct _GUID *)v73 = *a8;
  v21 = a7;
  SharedModeEnginePeriodicity = EffectPack::GetSharedModeEnginePeriodicity(
                                  *((_QWORD *)a1 + 1),
                                  a6,
                                  a7,
                                  (__int64 *)v73,
                                  a11,
                                  &pvData,
                                  &v71,
                                  &v72,
                                  &pv);
  v23 = SharedModeEnginePeriodicity;
  if ( SharedModeEnginePeriodicity < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1243LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)SharedModeEnginePeriodicity);
    return v23;
  }
  v24 = pvData;
  if ( v19 )
  {
    pvData = AUDCLNT_SHAREMODE_SHARED;
    LODWORD(pcbData) = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
      L"SkipPeriodicityValidation",
      0x18u,
      0LL,
      &pvData,
      (LPDWORD)&pcbData);
    nSamplesPerSec = v21->nSamplesPerSec;
    v28 = (double)(int)v19;
    v29 = (int)((double)nSamplesPerSec * (double)(int)v19 / 10000000.0 + 0.5);
    if ( pvData )
    {
      goto LABEL_7;
    }
    v30 = (int)v71;
    if ( v29 >= (unsigned int)v72
      && v29 <= (unsigned int)pv
      && (!(v29 % (unsigned int)v71) || v29 == v24 || v29 == (_DWORD)v72 || v29 == (_DWORD)pv) )
    {
      goto LABEL_33;
    }
    v31 = a2->nSamplesPerSec;
    if ( v31 == nSamplesPerSec )
    {
      v32 = 1274LL;
      goto LABEL_23;
    }
    v34 = TranslateFrameCountBetweenSamplingRates(v24, nSamplesPerSec, v31);
    LODWORD(pv) = TranslateFrameCountBetweenSamplingRates(v30, v35, v36);
    v40 = TranslateFrameCountBetweenSamplingRates(v39, v37, v38);
    v44 = TranslateFrameCountBetweenSamplingRates(v43, v41, v42);
    v49 = (int)((double)v48 * v28 / 10000000.0 + 0.5);
    if ( v49 < v40 || v49 > v44 )
    {
      goto LABEL_22;
    }
    if ( v49 % (unsigned int)pv )
    {
      if ( v49 != v34 )
      {
        if ( v49 != v40 )
        {
          if ( v49 == v44 )
          {
            goto LABEL_31;
          }
LABEL_22:
          v32 = 1294LL;
          goto LABEL_23;
        }
LABEL_41:
        v29 = v45;
        goto LABEL_32;
      }
    }
    else if ( v49 != v34 )
    {
      if ( v49 != v40 )
      {
        if ( v49 != v44 )
        {
          v29 = v30 * (v49 / (unsigned int)pv);
          goto LABEL_32;
        }
LABEL_31:
        v29 = v46;
LABEL_32:
        *(_QWORD *)&v20->wFormatTag = (unsigned int)(int)((double)(int)v29 * 10000000.0 / v47 + 0.5);
LABEL_33:
        if ( !(*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a3 + 144LL))(a3) || v29 >= v24 )
        {
          v21 = a7;
          goto LABEL_7;
        }
        v32 = 1310LL;
LABEL_23:
        MixFormat = -2004287456;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v32,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
          (const char *)0x88890020LL);
        return MixFormat;
      }
      goto LABEL_41;
    }
    v29 = v24;
    goto LABEL_32;
  }
  *(_QWORD *)&v20->wFormatTag = (unsigned int)(int)((double)(int)pvData * 10000000.0 / (double)(int)v21->nSamplesPerSec
                                                  + 0.5);
LABEL_7:
  if ( !a12 )
  {
LABEL_8:
    *a17 = (unsigned int)(int)((double)(int)v24 * 10000000.0 / (double)(int)v21->nSamplesPerSec + 0.5);
    return 0LL;
  }
  pv = 0LL;
  pcbData = 0LL;
  v73[0] = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  *(_QWORD *)&v74.Data1 = &pv;
  *(_QWORD *)v74.Data4 = 0LL;
  v75 = 1;
  v50 = a9;
  v88 = *a9;
  v51 = a6;
  MixFormat = EffectPack::GetMixFormat(*((EffectPack **)a1 + 1), a6, &v88, (struct tWAVEFORMATEX **)v74.Data4);
  if ( v75 )
  {
    v52 = **(void ***)&v74.Data1;
    **(_QWORD **)&v74.Data1 = *(_QWORD *)v74.Data4;
    if ( v52 )
    {
      CoTaskMemFree(v52);
    }
  }
  if ( (MixFormat & 0x80000000) == 0 )
  {
    p_pcbData = &pcbData;
    v86 = 0LL;
    v87 = 1;
    v82 = &v72;
    v83 = 0LL;
    v84 = 1;
    v79 = &v71;
    v80 = 0LL;
    v81 = 1;
    v76 = v73;
    v77 = 0LL;
    v78 = 1;
    v88 = *a8;
    v89 = *a10;
    v74 = *v50;
    MixFormat = DeriveDeviceGraphFormatsForStream(
                  a1,
                  0,
                  (struct tWAVEFORMATEX *)(unsigned int)v51,
                  AUDCLNT_SHAREMODE_SHARED,
                  0,
                  (IAudioMediaType *)&v74,
                  &v89,
                  &v88,
                  pv,
                  &v77,
                  &v80,
                  &v83,
                  &v86);
    if ( v78 )
    {
      v55 = *v76;
      *v76 = v77;
      if ( v55 )
      {
        CoTaskMemFree(v55);
      }
    }
    if ( v81 )
    {
      v56 = *v79;
      *v79 = v80;
      if ( v56 )
      {
        CoTaskMemFree(v56);
      }
    }
    if ( v84 )
    {
      v57 = *v82;
      *v82 = v83;
      if ( v57 )
      {
        CoTaskMemFree(v57);
      }
    }
    if ( v87 )
    {
      v58 = (struct tWAVEFORMATEX *)*p_pcbData;
      *p_pcbData = v86;
      if ( v58 )
      {
        CoTaskMemFree(v58);
      }
    }
    if ( (MixFormat & 0x80000000) == 0 )
    {
      pvData = AUDCLNT_SHAREMODE_SHARED;
      v74 = *a8;
      v59 = EffectPack::GetSharedModeEnginePeriodicity(
              *((_QWORD *)a1 + 1),
              v51,
              pcbData,
              (__int64 *)&v74,
              0,
              &pvData,
              0LL,
              0LL,
              0LL);
      MixFormat = v59;
      if ( v59 >= 0 )
      {
        v60 = (unsigned int)(int)((double)(int)pvData * 10000000.0 / (double)(int)pcbData->nSamplesPerSec + 0.5);
        if ( *(_QWORD *)&v20->wFormatTag - v60 <= 5 * v60 / 100 )
        {
          v66 = v72;
          v72 = 0LL;
          if ( v66 )
          {
            CoTaskMemFree(v66);
          }
          v67 = v71;
          v71 = 0LL;
          if ( v67 )
          {
            CoTaskMemFree(v67);
          }
          v68 = v73[0];
          v73[0] = 0LL;
          if ( v68 )
          {
            CoTaskMemFree(v68);
          }
          v69 = (struct tWAVEFORMATEX *)pcbData;
          pcbData = 0LL;
          if ( v69 )
          {
            CoTaskMemFree(v69);
          }
          v70 = pv;
          pv = 0LL;
          if ( v70 )
          {
            CoTaskMemFree(v70);
          }
          goto LABEL_8;
        }
        MixFormat = -2004287448;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1327LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
          (const char *)0x88890028LL);
        v61 = v72;
        v72 = 0LL;
        if ( v61 )
        {
          CoTaskMemFree(v61);
        }
        v62 = v71;
        v71 = 0LL;
        if ( v62 )
        {
          CoTaskMemFree(v62);
        }
        v63 = v73[0];
        v73[0] = 0LL;
        if ( v63 )
        {
          CoTaskMemFree(v63);
        }
        v64 = (struct tWAVEFORMATEX *)pcbData;
        pcbData = 0LL;
        if ( v64 )
        {
          CoTaskMemFree(v64);
        }
        v65 = pv;
        pv = 0LL;
        if ( v65 )
        {
          CoTaskMemFree(v65);
        }
        return MixFormat;
      }
      v53 = (unsigned int)v59;
      v54 = 1324LL;
    }
    else
    {
      v53 = MixFormat;
      v54 = 1321LL;
    }
  }
  else
  {
    v53 = MixFormat;
    v54 = 1320LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v54,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
    (const char *)v53);
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v72);
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v71);
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(v73);
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pcbData);
  wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pv);
  return MixFormat;
}
