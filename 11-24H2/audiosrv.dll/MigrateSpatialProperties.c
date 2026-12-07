/*
 * XREFs of MigrateSpatialProperties
 * Callers:
 *     ?Initialize@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByRef@$0BA@@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByRef@$0BA@@@5@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1385927995@@@details@wil@@QEAA_NXZ
 *     ?reset@?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     Create_SpatialAudioDevicePropertyWriter
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
char __fastcall MigrateSpatialProperties(_DWORD *a1, struct IPropertyStore *a2, WCHAR *a3)
{
  char v6; // r15
  char v7; // si
  char v8; // r13
  char IsEnabled; // al
  __int64 v10; // r9
  BYTE *pData; // rsi
  __int64 v12; // r8
  unsigned int v13; // edx
  int v14; // ebx
  __int64 v15; // r9
  unsigned int v16; // r8d
  unsigned int v17; // r9d
  BYTE *v18; // r10
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r8
  unsigned int v22; // ecx
  __int64 v23; // r10
  char v25; // [rsp+50h] [rbp-B0h]
  unsigned int v26; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR *v27; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v28; // [rsp+60h] [rbp-A0h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-98h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h] BYREF
  WCHAR *v31; // [rsp+88h] [rbp-78h] BYREF
  __int64 v32[2]; // [rsp+90h] [rbp-70h] BYREF
  int v33; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v34; // [rsp+A4h] [rbp-5Ch]
  __int128 v35; // [rsp+ACh] [rbp-54h]
  __int128 v36; // [rsp+BCh] [rbp-44h]
  int v37; // [rsp+DCh] [rbp-24h]
  BOOL v38; // [rsp+E4h] [rbp-1Ch]
  unsigned __int16 v39[256]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v40[128]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int128 v41; // [rsp+3F0h] [rbp+2F0h]
  int v42; // [rsp+400h] [rbp+300h]
  int v43; // [rsp+404h] [rbp+304h]
  int v44; // [rsp+408h] [rbp+308h]
  int v45; // [rsp+40Ch] [rbp+30Ch]
  int v46; // [rsp+410h] [rbp+310h]
  int v47; // [rsp+414h] [rbp+314h]
  int v48; // [rsp+418h] [rbp+318h]
  __int128 v49; // [rsp+41Ch] [rbp+31Ch]
  __int16 v50; // [rsp+42Ch] [rbp+32Ch]
  __int16 v51; // [rsp+42Eh] [rbp+32Eh]
  __int16 v52; // [rsp+430h] [rbp+330h]

  v6 = 0;
  v7 = 0;
  v25 = 0;
  v8 = 0;
  memset(&pvar, 0, sizeof(pvar));
  memset_0(&v33, 0, 0x48uLL);
  memset_0(v39, 0, 0x342uLL);
  v30 = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))a2->lpVtbl->GetValue)(
         a2,
         &PKEY_SpatialAudio_Endpoint_Settings,
         &pvar) < 0 )
  {
    goto LABEL_54;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_1385927995>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1385927995>::GetImpl'::`2'::impl);
  v10 = 1LL;
  if ( !IsEnabled )
  {
    if ( pvar.vt == 65 )
    {
      pData = pvar.bstrblobVal.pData;
      if ( *pvar.cal.pElems == 1509949441 )
      {
        if ( *a1 > 4u && tlgKeywordOn((__int64)a1, 16LL) )
        {
          v27 = (WCHAR *)(pData + 32);
          v32[0] = (__int64)(pData + 16);
          v22 = *((_DWORD *)pData + 17);
          v26 = v22 & 0xFFFFFF7F;
          v28 = v22;
          v31 = a3;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
            (__int64)a1,
            byte_1801AB727,
            v21,
            v10,
            (const WCHAR **)&v31,
            (__int64)&v28,
            (__int64)&v26,
            v32,
            (__int64 *)&v27);
        }
        goto LABEL_9;
      }
      if ( *pvar.cal.pElems == 1509949442 )
      {
        goto LABEL_12;
      }
      v8 = 1;
      if ( *a1 <= 2u || !tlgKeywordOn((__int64)a1, 16LL) )
      {
        goto LABEL_13;
      }
LABEL_42:
      v27 = a3;
      v26 = v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        (__int64)a1,
        byte_1801AB6ED,
        v19,
        v10,
        (const WCHAR **)&v27,
        (__int64)&v26);
      v7 = 0;
      goto LABEL_43;
    }
    if ( !pvar.vt )
    {
      goto LABEL_14;
    }
    if ( *a1 <= 2u || !tlgKeywordOn((__int64)a1, 16LL) )
    {
LABEL_33:
      v8 = v10;
LABEL_43:
      v14 = 1;
      goto LABEL_15;
    }
LABEL_32:
    v27 = a3;
    v26 = v20;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (__int64)a1,
      byte_1801AB791,
      v20,
      v10,
      (const WCHAR **)&v27,
      (__int64)&v26);
    LOBYTE(v10) = 1;
    goto LABEL_33;
  }
  if ( pvar.vt != 65 )
  {
    if ( !pvar.vt )
    {
      goto LABEL_14;
    }
LABEL_30:
    if ( *a1 <= 2u || !tlgKeywordOn((__int64)a1, 16LL) )
    {
      goto LABEL_33;
    }
    goto LABEL_32;
  }
  if ( pvar.lVal != 76 )
  {
    goto LABEL_30;
  }
  pData = pvar.bstrblobVal.pData;
  if ( *pvar.cal.pElems != 1509949441 )
  {
    if ( *pvar.cal.pElems == 1509949442 )
    {
LABEL_12:
      v6 = 1;
LABEL_13:
      v7 = 0;
LABEL_14:
      v14 = v10;
      goto LABEL_15;
    }
    v8 = 1;
    if ( *a1 <= 2u || !tlgKeywordOn((__int64)a1, 16LL) )
    {
      goto LABEL_13;
    }
    goto LABEL_42;
  }
  if ( *a1 > 4u && tlgKeywordOn((__int64)a1, 16LL) )
  {
    v31 = (WCHAR *)(pData + 32);
    v32[0] = (__int64)(pData + 16);
    v13 = *((_DWORD *)pData + 17);
    v28 = v13 & 0xFFFFFF7F;
    v26 = v13;
    v27 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      (__int64)a1,
      byte_1801AB727,
      v12,
      v10,
      (const WCHAR **)&v27,
      (__int64)&v26,
      (__int64)&v28,
      v32,
      (__int64 *)&v31);
  }
LABEL_9:
  *(_DWORD *)pData = 1509949442;
  *((_DWORD *)pData + 17) &= ~0x80u;
  *((_OWORD *)pData + 2) = *((_OWORD *)pData + 1);
  if ( ((int (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *, __int64))a2->lpVtbl->SetValue)(
         a2,
         &PKEY_SpatialAudio_Endpoint_Settings,
         &pvar,
         v10) < 0 )
  {
    goto LABEL_54;
  }
  v14 = 1;
  v6 = 1;
  v7 = 0;
LABEL_15:
  wil::unique_struct<tagPROPVARIANT,long (*)(tagPROPVARIANT *),&long PropVariantClear(tagPROPVARIANT *),void (*)(tagPROPVARIANT *),&void PropVariantInit(tagPROPVARIANT *)>::reset(&pvar);
  if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))a2->lpVtbl->GetValue)(
         a2,
         &PKEY_RS2_SpatialAudioEndpoint_Settings,
         &pvar) >= 0 )
  {
    if ( pvar.vt )
    {
      v7 = v14;
    }
    v25 = v7;
    if ( !v6
      && pvar.vt == 65
      && pvar.lVal >= 0x50u
      && (int)Create_SpatialAudioDevicePropertyWriter((char *)a3, a2, &v30, v15) >= 0 )
    {
      v16 = 0;
      v17 = *((_DWORD *)pvar.bstrblobVal.pData + 17);
      if ( !v17 )
      {
        goto LABEL_49;
      }
      while ( 1 )
      {
        v18 = &pvar.bstrblobVal.pData[842 * v16 + 80];
        if ( *(_OWORD *)(v18 + 776) == *(_OWORD *)(pvar.bstrblobVal.pData + 20) )
        {
          break;
        }
        v16 += v14;
        if ( v16 >= v17 )
        {
          goto LABEL_49;
        }
      }
      if ( !v18 )
      {
LABEL_49:
        if ( *((_DWORD *)pvar.bstrblobVal.pData + 2) || !v17 )
        {
          goto LABEL_54;
        }
        v18 = pvar.bstrblobVal.pData + 80;
      }
      v33 = *((_DWORD *)pvar.bstrblobVal.pData + 2);
      v37 = *((_DWORD *)pvar.bstrblobVal.pData + 18);
      v34 = *(_QWORD *)(pvar.bstrblobVal.pData + 12);
      v38 = *((_DWORD *)pvar.bstrblobVal.pData + 4) != 0;
      v35 = *(_OWORD *)(pvar.bstrblobVal.pData + 20);
      v36 = *(_OWORD *)(pvar.bstrblobVal.pData + 20);
      v41 = *(_OWORD *)(v18 + 776);
      v42 = *((_DWORD *)v18 + 198);
      v43 = *((_DWORD *)v18 + 199);
      v44 = *((_DWORD *)v18 + 200);
      v45 = *((_DWORD *)v18 + 201);
      v46 = *((_DWORD *)v18 + 202);
      v47 = *((_DWORD *)v18 + 203);
      v48 = *((_DWORD *)v18 + 204);
      v49 = *(_OWORD *)(v18 + 820);
      v50 = *((_WORD *)v18 + 418);
      v51 = *((_WORD *)v18 + 419);
      v52 = *((_WORD *)v18 + 420);
      StringCchCopyW((char *)v39, 256LL, (char *)v18 + 8);
      StringCchCopyW((char *)v40, 128LL, (char *)(v23 + 520));
      v6 = 0;
      if ( (*(int (__fastcall **)(__int64, int *, unsigned __int16 *, __int64))(*(_QWORD *)v30 + 64LL))(
             v30,
             &v33,
             v39,
             834LL) >= 0 )
      {
        v6 = v14;
      }
    }
  }
LABEL_54:
  wil::unique_struct<tagPROPVARIANT,long (*)(tagPROPVARIANT *),&long PropVariantClear(tagPROPVARIANT *),void (*)(tagPROPVARIANT *),&void PropVariantInit(tagPROPVARIANT *)>::reset(&pvar);
  if ( v25 )
  {
    ((void (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))a2->lpVtbl->SetValue)(
      a2,
      &PKEY_RS2_SpatialAudioEndpoint_Settings,
      &pvar);
  }
  if ( v8 )
  {
    ((void (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))a2->lpVtbl->SetValue)(
      a2,
      &PKEY_SpatialAudio_Endpoint_Settings,
      &pvar);
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v30);
  PropVariantClear(&pvar);
  return v6;
}
