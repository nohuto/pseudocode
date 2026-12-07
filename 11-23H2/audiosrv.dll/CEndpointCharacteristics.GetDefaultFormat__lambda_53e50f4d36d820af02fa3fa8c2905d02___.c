/*
 * XREFs of CEndpointCharacteristics::GetDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 * Callers:
 *     CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 * Callees:
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?GetOffloadDeviceFormat@CEndpointCharacteristics@@QEAAJPEAPEAUtWAVEFORMATEX@@@Z
 *     ?IsValidWfxBlob@@YAHPEAUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_53e50f4d36d820af02fa3fa8c2905d02_::operator()
 *     CEndpointCharacteristics::GetComputedDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 *     wil::details::lambda_call__lambda_affac2a9e864c3655e93e0cf675bd808___::_lambda_call__lambda_affac2a9e864c3655e93e0cf675bd808___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEndpointCharacteristics::GetDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
        CEndpointCharacteristics *this,
        int a2,
        int a3,
        _OWORD *a4,
        struct tWAVEFORMATEX **a5)
{
  int OffloadDeviceFormat; // ebx
  __int64 result; // rax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  __int128 v16; // [rsp+20h] [rbp-40h] BYREF
  __int64 v17; // [rsp+30h] [rbp-30h]
  _BYTE pvar[32]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  *(_QWORD *)&v16 = this;
  BYTE8(v16) = 1;
  memset(pvar, 0, 24);
  if ( (*(int (__fastcall **)(_QWORD, void *, _BYTE *))(**((_QWORD **)this + 9) + 40LL))(
         *((_QWORD *)this + 9),
         &PKEY_AudioEngine_PreUpgrade_DeviceFormat,
         pvar) >= 0
    && *(_WORD *)pvar == 65 )
  {
    LOBYTE(v11) = IsValidWfxBlob((struct tagPROPVARIANT *)pvar);
    if ( v11 )
    {
      if ( (int)ValidateWaveFormatEx(*(const struct tWAVEFORMATEX **)&pvar[16]) >= 0
        && lambda_53e50f4d36d820af02fa3fa8c2905d02_::operator()((__int64)a4, *(const struct tWAVEFORMATEX **)&pvar[16]) )
      {
        v12 = CloneWaveFormat(*(const struct tWAVEFORMATEX **)&pvar[16], a5);
        OffloadDeviceFormat = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            6261LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v12);
          PropVariantClear((PROPVARIANT *)pvar);
          wil::details::lambda_call__lambda_affac2a9e864c3655e93e0cf675bd808___::_lambda_call__lambda_affac2a9e864c3655e93e0cf675bd808___(&v16);
          return (unsigned int)OffloadDeviceFormat;
        }
        PropVariantClear((PROPVARIANT *)pvar);
        v16 = 0LL;
        v17 = 0LL;
        (*(void (__fastcall **)(_QWORD, void *, __int128 *))(**((_QWORD **)this + 9) + 48LL))(
          *((_QWORD *)this + 9),
          &PKEY_AudioEngine_PreUpgrade_DeviceFormat,
          &v16);
        return 0LL;
      }
    }
  }
  PropVariantClear((PROPVARIANT *)pvar);
  v16 = 0LL;
  v17 = 0LL;
  (*(void (__fastcall **)(_QWORD, void *, __int128 *))(**((_QWORD **)this + 9) + 48LL))(
    *((_QWORD *)this + 9),
    &PKEY_AudioEngine_PreUpgrade_DeviceFormat,
    &v16);
  if ( a2 )
  {
    OffloadDeviceFormat = CEndpointCharacteristics::GetOffloadDeviceFormat(this, a5);
    if ( OffloadDeviceFormat >= 0 )
    {
      lambda_53e50f4d36d820af02fa3fa8c2905d02_::operator()((__int64)a4, *a5);
      return 0LL;
    }
    v13 = 6272LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)OffloadDeviceFormat);
    return (unsigned int)OffloadDeviceFormat;
  }
  memset(pvar, 0, 24);
  if ( (*(int (__fastcall **)(_QWORD, const PROPERTYKEY *, _BYTE *))(**((_QWORD **)this + 9) + 40LL))(
         *((_QWORD *)this + 9),
         &PKEY_AudioEngine_OEMFormat,
         pvar) >= 0
    && *(_WORD *)pvar == 65 )
  {
    LOBYTE(v14) = IsValidWfxBlob((struct tagPROPVARIANT *)pvar);
    if ( v14 )
    {
      if ( (int)ValidateWaveFormatEx(*(const struct tWAVEFORMATEX **)&pvar[16]) >= 0
        && lambda_53e50f4d36d820af02fa3fa8c2905d02_::operator()((__int64)a4, *(const struct tWAVEFORMATEX **)&pvar[16]) )
      {
        v15 = CloneWaveFormat(*(const struct tWAVEFORMATEX **)&pvar[16], a5);
        OffloadDeviceFormat = v15;
        if ( v15 >= 0 )
        {
          OffloadDeviceFormat = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            6289LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v15);
        }
        PropVariantClear((PROPVARIANT *)pvar);
        return (unsigned int)OffloadDeviceFormat;
      }
    }
  }
  PropVariantClear((PROPVARIANT *)pvar);
  *(_OWORD *)pvar = *a4;
  *(_OWORD *)&pvar[16] = a4[1];
  OffloadDeviceFormat = CEndpointCharacteristics::GetComputedDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
                          (__int64)this,
                          a3,
                          pvar,
                          a5);
  if ( OffloadDeviceFormat >= 0 )
  {
    return 0LL;
  }
  result = 2290679812LL;
  if ( OffloadDeviceFormat != -2004287484 )
  {
    v13 = 6296LL;
    goto LABEL_22;
  }
  return result;
}
