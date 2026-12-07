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
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()
 *     CEndpointCharacteristics::GetComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEndpointCharacteristics::GetDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
        CEndpointCharacteristics *a1,
        int a2,
        int a3,
        __int64 a4,
        struct tWAVEFORMATEX **a5)
{
  unsigned __int16 *pElems; // rsi
  int v10; // eax
  unsigned int ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda; // ebx
  __int64 result; // rax
  unsigned __int16 **v13; // rsi
  int OffloadDeviceFormat; // eax
  unsigned int v15; // edi
  int v16; // eax
  int v17; // eax
  __int128 v18; // [rsp+28h] [rbp-31h] BYREF
  __int64 v19; // [rsp+38h] [rbp-21h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-19h] BYREF
  _OWORD v21[4]; // [rsp+58h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+57h]
  bool v23; // [rsp+B8h] [rbp+5Fh] BYREF

  *(_QWORD *)&v18 = a1;
  BYTE8(v18) = 1;
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(_QWORD *, void *, PROPVARIANT *))(**((_QWORD **)a1 + 9) + 40LL))(
         *((_QWORD **)a1 + 9),
         &PKEY_AudioEngine_PreUpgrade_DeviceFormat,
         &pvar) >= 0
    && pvar.vt == 65
    && pvar.lVal >= 0x12u )
  {
    pElems = pvar.caui.pElems;
    if ( pvar.ulVal == *((unsigned __int16 *)pvar.bstrblobVal.pData + 8) + 18LL
      && (int)ValidateWaveFormatEx((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData) >= 0 )
    {
      v23 = 0;
      lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()(
        (CConnectorProcessingModeCharacteristics ***)a4,
        pElems,
        &v23);
      if ( v23 )
      {
        v10 = CloneWaveFormat((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData, a5);
        ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            6566LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v10);
          PropVariantClear(&pvar);
          v18 = 0LL;
          v19 = 0LL;
          (*(void (__fastcall **)(_QWORD *, void *, __int128 *))(**((_QWORD **)a1 + 9) + 48LL))(
            *((_QWORD **)a1 + 9),
            &PKEY_AudioEngine_PreUpgrade_DeviceFormat,
            &v18);
          return ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda;
        }
        PropVariantClear(&pvar);
        v18 = 0LL;
        v19 = 0LL;
        (*(void (__fastcall **)(_QWORD *, void *, __int128 *))(**((_QWORD **)a1 + 9) + 48LL))(
          *((_QWORD **)a1 + 9),
          &PKEY_AudioEngine_PreUpgrade_DeviceFormat,
          &v18);
        return 0LL;
      }
    }
  }
  PropVariantClear(&pvar);
  v18 = 0LL;
  v19 = 0LL;
  (*(void (__fastcall **)(_QWORD *, void *, __int128 *))(**((_QWORD **)a1 + 9) + 48LL))(
    *((_QWORD **)a1 + 9),
    &PKEY_AudioEngine_PreUpgrade_DeviceFormat,
    &v18);
  if ( a2 )
  {
    v13 = (unsigned __int16 **)a5;
    OffloadDeviceFormat = CEndpointCharacteristics::GetOffloadDeviceFormat(a1, a5);
    v15 = OffloadDeviceFormat;
    if ( OffloadDeviceFormat < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6577LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)OffloadDeviceFormat);
      return v15;
    }
    v23 = 0;
    lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()((CConnectorProcessingModeCharacteristics ***)a4, *v13, &v23);
    return 0LL;
  }
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(_QWORD *, const PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)a1 + 9) + 40LL))(
         *((_QWORD **)a1 + 9),
         &PKEY_AudioEngine_OEMFormat,
         &pvar) >= 0
    && pvar.vt == 65 )
  {
    LOBYTE(v16) = IsValidWfxBlob(&pvar);
    if ( v16 )
    {
      if ( (int)ValidateWaveFormatEx((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData) >= 0 )
      {
        v23 = 0;
        lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()(
          (CConnectorProcessingModeCharacteristics ***)a4,
          pvar.caui.pElems,
          &v23);
        if ( v23 )
        {
          v17 = CloneWaveFormat((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData, a5);
          ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = v17;
          if ( v17 >= 0 )
          {
            ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              6594LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)(unsigned int)v17);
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
                                                                     (__int64)a1,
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
      6601LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda);
    return ComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda;
  }
  return result;
}
