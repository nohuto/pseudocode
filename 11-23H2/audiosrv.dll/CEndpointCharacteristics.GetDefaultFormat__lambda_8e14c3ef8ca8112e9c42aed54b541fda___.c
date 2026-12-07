/*
 * XREFs of CEndpointCharacteristics::GetDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 * Callers:
 *     CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 * Callees:
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?GetOffloadDeviceFormat@CEndpointCharacteristics@@QEAAJPEAPEAUtWAVEFORMATEX@@@Z
 *     ?IsValidWfxBlob@@YAHPEAUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()
 *     CEndpointCharacteristics::GetComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 *     wil::details::lambda_call__lambda_affac2a9e864c3655e93e0cf675bd808___::_lambda_call__lambda_affac2a9e864c3655e93e0cf675bd808___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEndpointCharacteristics::GetDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
        CEndpointCharacteristics *this,
        int a2,
        int a3,
        __int64 a4,
        struct tWAVEFORMATEX **a5)
{
  int v9; // eax
  int v10; // eax
  unsigned int ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda; // ebx
  __int64 result; // rax
  int v13; // eax
  int v14; // eax
  struct tWAVEFORMATEX **v15; // rsi
  int OffloadDeviceFormat; // eax
  unsigned int v17; // edi
  __int128 v18; // [rsp+20h] [rbp-31h] BYREF
  __int64 v19; // [rsp+30h] [rbp-21h]
  PROPVARIANT pvar; // [rsp+38h] [rbp-19h] BYREF
  _OWORD v21[4]; // [rsp+50h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+57h]
  bool v23; // [rsp+B0h] [rbp+5Fh] BYREF

  *(_QWORD *)&v18 = this;
  BYTE8(v18) = 1;
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
         *((_QWORD *)this + 9),
         &PKEY_AudioEngine_PreUpgrade_DeviceFormat,
         &pvar) >= 0
    && pvar.vt == 65 )
  {
    LOBYTE(v13) = IsValidWfxBlob(&pvar);
    if ( v13 )
    {
      if ( (int)ValidateWaveFormatEx((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData) >= 0 )
      {
        v23 = 0;
        lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()(
          (CConnectorProcessingModeCharacteristics ***)a4,
          (struct tWAVEFORMATEX *)pvar.bstrblobVal.pData,
          &v23);
        if ( v23 )
        {
          v14 = CloneWaveFormat((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData, a5);
          ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = v14;
          if ( v14 >= 0 )
          {
            PropVariantClear(&pvar);
            v18 = 0LL;
            v19 = 0LL;
            (*(void (__fastcall **)(_QWORD, void *, __int128 *))(**((_QWORD **)this + 9) + 48LL))(
              *((_QWORD *)this + 9),
              &PKEY_AudioEngine_PreUpgrade_DeviceFormat,
              &v18);
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            6261LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v14);
          PropVariantClear(&pvar);
          wil::details::lambda_call__lambda_affac2a9e864c3655e93e0cf675bd808___::_lambda_call__lambda_affac2a9e864c3655e93e0cf675bd808___(&v18);
          return ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda;
        }
      }
    }
  }
  PropVariantClear(&pvar);
  v18 = 0LL;
  v19 = 0LL;
  (*(void (__fastcall **)(_QWORD, void *, __int128 *))(**((_QWORD **)this + 9) + 48LL))(
    *((_QWORD *)this + 9),
    &PKEY_AudioEngine_PreUpgrade_DeviceFormat,
    &v18);
  if ( a2 )
  {
    v15 = a5;
    OffloadDeviceFormat = CEndpointCharacteristics::GetOffloadDeviceFormat(this, a5);
    v17 = OffloadDeviceFormat;
    if ( OffloadDeviceFormat >= 0 )
    {
      lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()((CConnectorProcessingModeCharacteristics ***)a4, *v15, &v23);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6272LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)OffloadDeviceFormat);
    return v17;
  }
  else
  {
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(_QWORD, const PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
           *((_QWORD *)this + 9),
           &PKEY_AudioEngine_OEMFormat,
           &pvar) >= 0
      && pvar.vt == 65 )
    {
      LOBYTE(v9) = IsValidWfxBlob(&pvar);
      if ( v9 )
      {
        if ( (int)ValidateWaveFormatEx((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData) >= 0 )
        {
          v23 = 0;
          lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()(
            (CConnectorProcessingModeCharacteristics ***)a4,
            (struct tWAVEFORMATEX *)pvar.bstrblobVal.pData,
            &v23);
          if ( v23 )
          {
            v10 = CloneWaveFormat((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData, a5);
            ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = v10;
            if ( v10 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                6289LL,
                (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                (const char *)(unsigned int)v10);
            }
            else
            {
              ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = 0;
            }
            PropVariantClear(&pvar);
            return ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda;
          }
        }
      }
    }
    PropVariantClear(&pvar);
    v21[0] = *(_OWORD *)a4;
    v21[1] = *(_OWORD *)(a4 + 16);
    v21[2] = *(_OWORD *)(a4 + 32);
    v21[3] = *(_OWORD *)(a4 + 48);
    ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = CEndpointCharacteristics::GetComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
                                                                       (__int64)this,
                                                                       a3,
                                                                       v21,
                                                                       a5);
    if ( (ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda & 0x80000000) == 0 )
    {
      return 0LL;
    }
    result = 2290679812LL;
    if ( ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda != -2004287484 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6296LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda);
      return ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda;
    }
  }
  return result;
}
