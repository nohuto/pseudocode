/*
 * XREFs of ?GetDevicePipeFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?GetDeviceDefaults@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@3PEA_J4@Z
 * Callees:
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?GetProcessingModeSpecificDevicePipeFormatKey@@YAJU_GUID@@HPEAU_tagpropertykey@@@Z
 *     ?IsValidWfxBlob@@YAHPEAUtagPROPVARIANT@@@Z
 *     ?ReadFormatProperty@@YAJPEAUIPropertyStore@@AEBU_tagpropertykey@@AEAV?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@@Z
 *     ?RefreshDeviceFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?reset@?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EffectPack::GetDevicePipeFormat(
        EffectPack *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        struct _GUID *a3,
        struct tWAVEFORMATEX **a4)
{
  int ProcessingModeSpecificDevicePipeFormatKey; // eax
  unsigned int v8; // ebx
  _RTL_CRITICAL_SECTION *v9; // rbx
  int v10; // eax
  _RTL_CRITICAL_SECTION *v12; // rbx
  int refreshed; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  _RTL_CRITICAL_SECTION *v16; // rbx
  int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-50h] BYREF
  struct _GUID v24; // [rsp+40h] [rbp-38h] BYREF
  struct _tagpropertykey v25; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]

  *a4 = 0LL;
  v24 = *a3;
  ProcessingModeSpecificDevicePipeFormatKey = GetProcessingModeSpecificDevicePipeFormatKey(
                                                &v24,
                                                a2 == eKeywordDetectorConnector,
                                                &v25);
  v8 = ProcessingModeSpecificDevicePipeFormatKey;
  if ( ProcessingModeSpecificDevicePipeFormatKey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6829LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)ProcessingModeSpecificDevicePipeFormatKey);
    return v8;
  }
  memset(&pvar, 0, sizeof(pvar));
  v9 = (_RTL_CRITICAL_SECTION *)(*((_QWORD *)this + 161) + 0x2000LL);
  EnterCriticalSection(v9);
  lpCriticalSection = v9;
  ReadFormatProperty(*(_QWORD *)(*((_QWORD *)this + 161) + 72LL), (__int64)&v25, &pvar);
  if ( v9 )
  {
    LeaveCriticalSection(v9);
  }
  if ( pvar.vt != 65 )
  {
    wil::unique_struct<tagPROPVARIANT,long (*)(tagPROPVARIANT *),&long PropVariantClear(tagPROPVARIANT *),void (*)(tagPROPVARIANT *),&void PropVariantInit(tagPROPVARIANT *)>::reset(&pvar);
    (*(void (__fastcall **)(__int64, LPCRITICAL_SECTION *, _QWORD))(*(_QWORD *)g_policyConfigInternal + 24LL))(
      g_policyConfigInternal,
      &lpCriticalSection,
      *(_QWORD *)(*((_QWORD *)this + 161) + 48LL));
    v12 = (_RTL_CRITICAL_SECTION *)(*((_QWORD *)this + 161) + 0x2000LL);
    EnterCriticalSection(v12);
    *(_QWORD *)&v24.Data1 = v12;
    ReadFormatProperty(*(_QWORD *)(*((_QWORD *)this + 161) + 72LL), (__int64)&v25, &pvar);
    if ( v12 )
    {
      LeaveCriticalSection(v12);
    }
    if ( pvar.vt == 65 )
    {
      goto LABEL_25;
    }
    refreshed = EffectPack::RefreshDeviceFormat(this, a2);
    v8 = refreshed;
    if ( refreshed < 0 )
    {
      v14 = (unsigned int)refreshed;
      v15 = 6857LL;
      goto LABEL_29;
    }
    v16 = (_RTL_CRITICAL_SECTION *)(*((_QWORD *)this + 161) + 0x2000LL);
    EnterCriticalSection(v16);
    *(_QWORD *)&v24.Data1 = v16;
    v17 = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *))(**(_QWORD **)(*((_QWORD *)this + 161) + 72LL)
                                                                                     + 40LL))(
            *(_QWORD *)(*((_QWORD *)this + 161) + 72LL),
            &v25,
            &pvar);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6862LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v17);
      if ( v16 )
      {
        LeaveCriticalSection(v16);
      }
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      v8 = v18;
      goto LABEL_8;
    }
    if ( v16 )
    {
      LeaveCriticalSection(v16);
    }
    if ( pvar.vt == 65 )
    {
LABEL_25:
      LOBYTE(v19) = IsValidWfxBlob(&pvar);
      if ( v19 )
      {
        if ( lpCriticalSection )
        {
          LeaveCriticalSection(lpCriticalSection);
        }
        goto LABEL_5;
      }
    }
    v8 = -2004287480;
    v14 = 2290679816LL;
    v15 = 6866LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)v14);
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    goto LABEL_8;
  }
LABEL_5:
  if ( (unsigned int)ValidateUncompressedWaveFormatEx((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData) )
  {
    v8 = -2004287480;
    v20 = 2290679816LL;
    v21 = 6870LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)v20);
    goto LABEL_8;
  }
  v10 = CloneWaveFormat((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData, a4);
  v8 = v10;
  if ( v10 < 0 )
  {
    v20 = (unsigned int)v10;
    v21 = 6872LL;
    goto LABEL_33;
  }
  v8 = 0;
LABEL_8:
  PropVariantClear(&pvar);
  return v8;
}
