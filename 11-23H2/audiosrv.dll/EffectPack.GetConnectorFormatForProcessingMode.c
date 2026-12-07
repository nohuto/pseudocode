/*
 * XREFs of ?GetConnectorFormatForProcessingMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetDeviceDefaults@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@3PEA_J4@Z
 *     ?GetMinProcessingPeriodForExclusiveMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEA_J@Z
 *     AudioServerGetDevicePeriod
 * Callees:
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?GetDeviceFormat@EffectPack@@QEAAJ_N0W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetProposedConnectorFormatForProcessingMode@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?IsValidWfxBlob@@YAHPEAUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EffectPack::GetConnectorFormatForProcessingMode(
        CEndpointCharacteristics **this,
        __int32 a2,
        struct _GUID *a3,
        struct tWAVEFORMATEX **a4)
{
  unsigned int v8; // edx
  _QWORD *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  __int64 result; // rax
  int v13; // eax
  int v14; // eax
  unsigned int v15; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-50h] BYREF
  struct _GUID v17; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v17 = *a3;
  v8 = 0;
  while ( 1 )
  {
    v9 = (_QWORD *)((char *)&unk_180182D30 + 16 * v8);
    v10 = *v9 - *(_QWORD *)&v17.Data1;
    if ( *v9 == *(_QWORD *)&v17.Data1 )
    {
      v10 = v9[1] - *(_QWORD *)v17.Data4;
    }
    if ( !v10 )
    {
      break;
    }
    if ( ++v8 >= 0xA )
    {
      goto LABEL_12;
    }
  }
  v17 = (struct _GUID)PKEY_AudioEngine_SignalProcessingMode_Specific_ConnectorFormat;
  v11 = 602;
  if ( a2 != 3 )
  {
    v11 = 2;
  }
  v18 = v8 + v11;
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(_QWORD, struct _GUID *, PROPVARIANT *))(**((_QWORD **)this[161] + 9) + 40LL))(
         *((_QWORD *)this[161] + 9),
         &v17,
         &pvar) < 0
    || pvar.vt != 65
    || (LOBYTE(v13) = IsValidWfxBlob(&pvar), !v13) )
  {
    PropVariantClear(&pvar);
LABEL_12:
    v17 = *a3;
    result = CEndpointCharacteristics::GetProposedConnectorFormatForProcessingMode(
               this[161],
               (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)a2,
               &v17,
               a4);
    if ( (int)result < 0 )
    {
      return EffectPack::GetDeviceFormat(this, 0, 0, a2, a4);
    }
    return result;
  }
  v14 = CloneWaveFormat((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData, a4);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v15 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6429LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v14);
  }
  PropVariantClear(&pvar);
  return v15;
}
