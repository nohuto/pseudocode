/*
 * XREFs of ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?CompleteConstruction@CPerEndpointVolumeAudioSession@@EEAAJK@Z
 *     ?CompleteConstruction@CPerStreamVolumeAudioSession@@EEAAJK@Z
 *     ?DeriveConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@33HPEAPEAU3@@Z
 *     ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 *     ?DerivePeriodicityForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUtWAVEFORMATEX@@PEAUIAudioStreamInfo@@KW4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@1U_GUID@@55_N6_J7PEAUIProcessSubmixProxy@@PEA_J9@Z
 *     ?GetDeviceDefaults@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@3PEA_J4@Z
 *     ?GetMixFormat@CPolicyConfig@@UEAAJPEBGPEAPEAUtWAVEFORMATEX@@@Z
 *     AudioServerGetCurrentSharedModeEnginePeriod
 *     AudioServerGetMixFormat
 *     AudioServerIsFormatSupported
 *     PolicyConfigGetMixFormat
 * Callees:
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?GetProcessingModeSpecificMixFormatKey@@YAJU_GUID@@HPEAU_tagpropertykey@@@Z
 *     ?ReadFormatProperty@@YAJPEAUIPropertyStore@@AEBU_tagpropertykey@@AEAV?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@@Z
 *     ?RefreshDeviceFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EffectPack::GetMixFormat(
        EffectPack *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        struct _GUID *a3,
        struct tWAVEFORMATEX **a4)
{
  __int64 v7; // rax
  GUID v8; // xmm0
  DWORD v9; // eax
  _RTL_CRITICAL_SECTION *v10; // rsi
  BYTE *pData; // rbx
  int v12; // eax
  int v13; // eax
  unsigned int v14; // ebx
  int ProcessingModeSpecificMixFormatKey; // eax
  _RTL_CRITICAL_SECTION *v17; // rsi
  int refreshed; // eax
  _RTL_CRITICAL_SECTION *v19; // rbx
  int v20; // eax
  int v21; // edi
  char *v22; // [rsp+28h] [rbp-58h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-48h] BYREF
  struct _GUID v25; // [rsp+50h] [rbp-30h] BYREF
  struct _tagpropertykey v26; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *a4 = 0LL;
  if ( a2 == eOffloadConnector )
  {
    v8 = (GUID)PKEY_AudioEngine_HWMixFormat;
    v9 = 8;
    goto LABEL_6;
  }
  v7 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
  {
    v7 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
  }
  if ( !v7 )
  {
    v8 = (GUID)PKEY_AudioEngine_MixFormat;
    v9 = 0;
LABEL_6:
    v26.fmtid = v8;
    v26.pid = v9;
    goto LABEL_7;
  }
  v25 = *a3;
  ProcessingModeSpecificMixFormatKey = GetProcessingModeSpecificMixFormatKey(
                                         &v25,
                                         a2 == eKeywordDetectorConnector,
                                         &v26);
  v14 = ProcessingModeSpecificMixFormatKey;
  if ( ProcessingModeSpecificMixFormatKey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6680LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)ProcessingModeSpecificMixFormatKey);
    return v14;
  }
LABEL_7:
  memset(&pvar, 0, sizeof(pvar));
  v10 = (_RTL_CRITICAL_SECTION *)(*((_QWORD *)this + 161) + 0x2000LL);
  EnterCriticalSection(v10);
  lpCriticalSection = v10;
  ReadFormatProperty(*(_QWORD *)(*((_QWORD *)this + 161) + 72LL), (__int64)&v26, &pvar);
  pData = 0LL;
  if ( pvar.vt == 65 )
  {
    pData = pvar.bstrblobVal.pData;
  }
  if ( v10 )
  {
    LeaveCriticalSection(v10);
  }
  if ( pData )
  {
    goto LABEL_12;
  }
  (*(void (__fastcall **)(__int64, LPCRITICAL_SECTION *, _QWORD))(*(_QWORD *)g_policyConfigInternal + 24LL))(
    g_policyConfigInternal,
    &lpCriticalSection,
    *(_QWORD *)(*((_QWORD *)this + 161) + 48LL));
  v17 = (_RTL_CRITICAL_SECTION *)(*((_QWORD *)this + 161) + 0x2000LL);
  EnterCriticalSection(v17);
  *(_QWORD *)&v25.Data1 = v17;
  ReadFormatProperty(*(_QWORD *)(*((_QWORD *)this + 161) + 72LL), (__int64)&v26, &pvar);
  if ( pvar.vt == 65 )
  {
    pData = pvar.bstrblobVal.pData;
  }
  if ( v17 )
  {
    LeaveCriticalSection(v17);
  }
  if ( !pData )
  {
    refreshed = EffectPack::RefreshDeviceFormat(this, a2);
    v14 = refreshed;
    if ( refreshed < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6717LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)refreshed);
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      goto LABEL_15;
    }
    v19 = (_RTL_CRITICAL_SECTION *)(*((_QWORD *)this + 161) + 0x2000LL);
    EnterCriticalSection(v19);
    *(_QWORD *)&v25.Data1 = v19;
    v20 = ReadFormatProperty(*(_QWORD *)(*((_QWORD *)this + 161) + 72LL), (__int64)&v26, &pvar);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6722LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v20);
    }
    else
    {
      if ( pvar.vt == 65 )
      {
        if ( v19 )
        {
          LeaveCriticalSection(v19);
        }
        pData = pvar.bstrblobVal.pData;
        goto LABEL_30;
      }
      LODWORD(v22) = pvar.vt;
      v21 = -2147024883;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        6723LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)0x8007000DLL,
        (unsigned __int64)"unexpected vartype 0x%x",
        v22);
    }
    if ( v19 )
    {
      LeaveCriticalSection(v19);
    }
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    v14 = v21;
    goto LABEL_15;
  }
LABEL_30:
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
LABEL_12:
  v12 = ValidateUncompressedWaveFormatEx((const struct tWAVEFORMATEX *)pData);
  if ( v12 )
  {
    LODWORD(v22) = v12;
    v14 = -2004287480;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      6733LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)0x88890008LL,
      (unsigned __int64)"ValidateUncompressedWaveFormatEx returned 0x%08x",
      v22);
  }
  else
  {
    v13 = CloneWaveFormat((const struct tWAVEFORMATEX *)pData, a4);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6735LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v13);
    }
    else
    {
      v14 = 0;
    }
  }
LABEL_15:
  PropVariantClear(&pvar);
  return v14;
}
