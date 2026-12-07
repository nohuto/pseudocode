/*
 * XREFs of ?TryGetStreamGroupFormat@CEndpointCharacteristics@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 * Callees:
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?GetProcessingModeSpecificStreamGroupFormatKey@@YAJU_GUID@@HPEAU_tagpropertykey@@@Z
 *     ?IsValidWfxBlob@@YAHPEAUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEndpointCharacteristics::TryGetStreamGroupFormat(
        CEndpointCharacteristics *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        struct _GUID *a3,
        struct tWAVEFORMATEX **a4)
{
  _RTL_CRITICAL_SECTION *v8; // rsi
  int ProcessingModeSpecificStreamGroupFormatKey; // eax
  int v10; // ebx
  __int64 v12; // rdx
  int v13; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-50h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+38h] [rbp-38h]
  struct _GUID v16; // [rsp+40h] [rbp-30h] BYREF
  struct _tagpropertykey v17; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a4 = 0LL;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 0x2000);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 0x2000));
  v15 = v8;
  v16 = *a3;
  ProcessingModeSpecificStreamGroupFormatKey = GetProcessingModeSpecificStreamGroupFormatKey(
                                                 &v16,
                                                 a2 == eKeywordDetectorConnector,
                                                 &v17);
  v10 = ProcessingModeSpecificStreamGroupFormatKey;
  if ( ProcessingModeSpecificStreamGroupFormatKey >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v10 = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
            *((_QWORD *)this + 9),
            &v17,
            &pvar);
    if ( v10 >= 0 )
    {
      if ( pvar.vt == 65 )
      {
        LOBYTE(v13) = IsValidWfxBlob(&pvar);
        if ( v13 )
        {
          if ( (unsigned int)ValidateUncompressedWaveFormatEx((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData) )
          {
            v10 = -2004287480;
            v12 = 6894LL;
            goto LABEL_9;
          }
          v10 = CloneWaveFormat((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData, a4);
          if ( v10 < 0 )
          {
            v12 = 6896LL;
            goto LABEL_9;
          }
        }
      }
      PropVariantClear(&pvar);
      if ( v8 )
      {
        LeaveCriticalSection(v8);
      }
      return 0LL;
    }
    v12 = 6890LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v10);
    PropVariantClear(&pvar);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    6887LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)ProcessingModeSpecificStreamGroupFormatKey);
LABEL_10:
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  return (unsigned int)v10;
}
