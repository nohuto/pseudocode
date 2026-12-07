/*
 * XREFs of ?GetDeviceDefaults@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@3PEA_J4@Z
 * Callers:
 *     ?DeriveConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@33HPEAPEAU3@@Z
 *     ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 *     ?DeriveSaDeviceParametersForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3PEAUtWAVEFORMATEX@@4_JPEAPEAUSaDeviceParams@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?CanBuildProcessingModesOnRawConnector@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@@Z
 *     ?CanProcessingModeBeParameterized@EffectPack@@QEAA_NU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?GetConnectorFormatForProcessingMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetDevicePipeFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetProcessingPeriod@EffectPack@@QEAAJHPEA_J0@Z
 *     ?IsValidWfxBlob@@YAHPEAUtagPROPVARIANT@@@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetDeviceDefaults(
        CEndpointCharacteristics ***a1,
        unsigned int a2,
        struct _GUID *a3,
        struct tWAVEFORMATEX **a4,
        struct tWAVEFORMATEX **a5,
        __int64 *a6,
        __int64 *a7)
{
  __int64 *v11; // r9
  struct tWAVEFORMATEX *v12; // rcx
  unsigned int ConnectorFormatForProcessingMode; // ebx
  void *v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rax
  CEndpointCharacteristics **v17; // rbx
  _RTL_CRITICAL_SECTION *v18; // rdi
  unsigned int i; // edx
  _QWORD *v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  int v23; // eax
  int MixFormat; // eax
  struct tWAVEFORMATEX *v25; // rax
  __int64 v27; // rdx
  int ProcessingPeriod; // eax
  void *v29; // rcx
  int v30; // eax
  __int64 v31; // r9
  __int64 v32; // rdx
  int v33; // eax
  LPVOID pv; // [rsp+20h] [rbp-61h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-59h] BYREF
  struct _GUID v36; // [rsp+40h] [rbp-41h] BYREF
  _RTL_CRITICAL_SECTION *v37; // [rsp+50h] [rbp-31h] BYREF
  __int128 v38; // [rsp+58h] [rbp-29h] BYREF
  unsigned int v39; // [rsp+68h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+47h]

  v11 = a7;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( a7 || a6 )
  {
    ProcessingPeriod = EffectPack::GetProcessingPeriod(a1[1], 0LL, (BYTE *)a6, a7);
    ConnectorFormatForProcessingMode = ProcessingPeriod;
    if ( ProcessingPeriod < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3224LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
        (const char *)(unsigned int)ProcessingPeriod);
      return ConnectorFormatForProcessingMode;
    }
  }
  v12 = 0LL;
  pv = 0LL;
  if ( a4 )
  {
    *(_QWORD *)&pvar.vt = &pv;
    pvar.hVal.QuadPart = 0LL;
    *((_BYTE *)&pvar.decVal + 16) = 1;
    v36 = *a3;
    ConnectorFormatForProcessingMode = EffectPack::GetConnectorFormatForProcessingMode(
                                         a1[1],
                                         a2,
                                         &v36,
                                         (struct tWAVEFORMATEX **)&pvar.hVal.QuadPart);
    if ( *((_BYTE *)&pvar.decVal + 16) )
    {
      v14 = **(void ***)&pvar.vt;
      **(_QWORD **)&pvar.vt = pvar.hVal.QuadPart;
      if ( v14 )
      {
        CoTaskMemFree(v14);
      }
    }
    if ( (ConnectorFormatForProcessingMode & 0x80000000) != 0 )
    {
      v27 = 3234LL;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
        (const char *)ConnectorFormatForProcessingMode);
      v29 = pv;
      pv = 0LL;
LABEL_46:
      if ( v29 )
      {
        CoTaskMemFree(v29);
      }
      return ConnectorFormatForProcessingMode;
    }
    v12 = (struct tWAVEFORMATEX *)pv;
  }
  if ( !a5 )
  {
    goto LABEL_33;
  }
  v36 = *a3;
  if ( EffectPack::CanProcessingModeBeParameterized((EffectPack *)a1[1], &v36, a2, (__int64)v11) )
  {
    goto LABEL_39;
  }
  v16 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1 )
  {
    v16 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
  }
  if ( !v16 && (unsigned int)EffectPack::CanBuildProcessingModesOnRawConnector((__int64)a1[1], a2, 0LL, v15) )
  {
LABEL_39:
    v36 = *a3;
    ConnectorFormatForProcessingMode = EffectPack::GetDevicePipeFormat(
                                         (EffectPack *)a1[1],
                                         (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)a2,
                                         &v36,
                                         a5);
    if ( (ConnectorFormatForProcessingMode & 0x80000000) == 0 )
    {
      goto LABEL_32;
    }
    v27 = 3247LL;
    goto LABEL_44;
  }
  v17 = *a1;
  *a5 = 0LL;
  v18 = (_RTL_CRITICAL_SECTION *)(v17 + 1024);
  EnterCriticalSection((LPCRITICAL_SECTION)(v17 + 1024));
  v37 = (_RTL_CRITICAL_SECTION *)(v17 + 1024);
  v38 = 0LL;
  v39 = 0;
  v36 = *a3;
  for ( i = 0; ; ++i )
  {
    if ( i >= 0xA )
    {
      ConnectorFormatForProcessingMode = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        7184LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)0x80070490LL);
LABEL_50:
      if ( v18 )
      {
        LeaveCriticalSection(v18);
      }
      goto LABEL_45;
    }
    v20 = &xmmword_180188CB0[i];
    v21 = *v20 - *(_QWORD *)&v36.Data1;
    if ( *v20 == *(_QWORD *)&v36.Data1 )
    {
      v21 = v20[1] - *(_QWORD *)v36.Data4;
    }
    if ( !v21 )
    {
      break;
    }
  }
  v38 = PKEY_AudioEngine_SignalProcessingMode_Specific_DevicePipeFormat;
  v22 = 602;
  if ( a2 != 3 )
  {
    v22 = 2;
  }
  v39 = i + v22;
  memset(&pvar, 0, sizeof(pvar));
  v23 = (*(__int64 (__fastcall **)(CEndpointCharacteristics *, __int128 *, PROPVARIANT *))(*(_QWORD *)v17[9] + 40LL))(
          v17[9],
          &v38,
          &pvar);
  ConnectorFormatForProcessingMode = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      7187LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v23);
    PropVariantClear(&pvar);
    goto LABEL_50;
  }
  if ( pvar.vt == 65 )
  {
    LOBYTE(v30) = IsValidWfxBlob(&pvar);
    if ( v30 )
    {
      if ( (unsigned int)ValidateUncompressedWaveFormatEx((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData) )
      {
        ConnectorFormatForProcessingMode = -2004287480;
        v31 = 2290679816LL;
        v32 = 7191LL;
        goto LABEL_56;
      }
      v33 = CloneWaveFormat((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData, a5);
      ConnectorFormatForProcessingMode = v33;
      if ( v33 < 0 )
      {
        v31 = (unsigned int)v33;
        v32 = 7193LL;
LABEL_56:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v32,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)v31);
        PropVariantClear(&pvar);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v37);
LABEL_45:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3252LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
          (const char *)ConnectorFormatForProcessingMode);
        v29 = pv;
        pv = 0LL;
        goto LABEL_46;
      }
    }
  }
  PropVariantClear(&pvar);
  if ( v18 )
  {
    LeaveCriticalSection(v18);
  }
  if ( !*a5 )
  {
    v36 = *a3;
    MixFormat = EffectPack::GetMixFormat(
                  (EffectPack *)a1[1],
                  (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)a2,
                  &v36,
                  a5);
    ConnectorFormatForProcessingMode = MixFormat;
    if ( MixFormat < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3259LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
        (const char *)(unsigned int)MixFormat);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &pv,
        0LL);
      return ConnectorFormatForProcessingMode;
    }
  }
LABEL_32:
  v12 = (struct tWAVEFORMATEX *)pv;
LABEL_33:
  if ( a4 )
  {
    v25 = v12;
    v12 = 0LL;
    *a4 = v25;
  }
  pv = 0LL;
  if ( v12 )
  {
    CoTaskMemFree(v12);
  }
  return 0LL;
}
