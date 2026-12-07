/*
 * XREFs of MigrateSpatialProperties
 * Callers:
 *     ?Initialize@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByRef@$0BA@@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByRef@$0BA@@@5@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1520145723@@@details@wil@@QEAA_NXZ
 *     ?reset@?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     Create_SpatialAudioDevicePropertyWriter
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
char __fastcall MigrateSpatialProperties(_DWORD *a1, struct IPropertyStore *a2, char *a3)
{
  char v6; // r15
  char v7; // si
  char v8; // r13
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  char IsEnabled; // al
  int v13; // r10d
  BYTE *pData; // rsi
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // edx
  int v18; // ebx
  __int64 v19; // r9
  unsigned int v20; // r8d
  unsigned int v21; // r9d
  BYTE *v22; // r11
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // ecx
  __int64 v30; // r11
  char v32; // [rsp+50h] [rbp-B0h]
  _DWORD v33[3]; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v34; // [rsp+60h] [rbp-A0h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-98h] BYREF
  __int64 v36; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+88h] [rbp-78h] BYREF
  __int64 v38[2]; // [rsp+90h] [rbp-70h] BYREF
  int v39; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v40; // [rsp+A4h] [rbp-5Ch]
  __int128 v41; // [rsp+ACh] [rbp-54h]
  __int128 v42; // [rsp+BCh] [rbp-44h]
  int v43; // [rsp+DCh] [rbp-24h]
  BOOL v44; // [rsp+E4h] [rbp-1Ch]
  unsigned __int16 v45[256]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v46[128]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int128 v47; // [rsp+3F0h] [rbp+2F0h]
  int v48; // [rsp+400h] [rbp+300h]
  int v49; // [rsp+404h] [rbp+304h]
  int v50; // [rsp+408h] [rbp+308h]
  int v51; // [rsp+40Ch] [rbp+30Ch]
  int v52; // [rsp+410h] [rbp+310h]
  int v53; // [rsp+414h] [rbp+314h]
  int v54; // [rsp+418h] [rbp+318h]
  __int128 v55; // [rsp+41Ch] [rbp+31Ch]
  __int16 v56; // [rsp+42Ch] [rbp+32Ch]
  __int16 v57; // [rsp+42Eh] [rbp+32Eh]
  __int16 v58; // [rsp+430h] [rbp+330h]

  v6 = 0;
  v7 = 0;
  v32 = 0;
  v8 = 0;
  memset(&pvar, 0, sizeof(pvar));
  memset_0(&v39, 0, 0x48uLL);
  memset_0(v45, 0, 0x342uLL);
  v36 = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))a2->lpVtbl->GetValue)(
         a2,
         &PKEY_SpatialAudio_Endpoint_Settings,
         &pvar) < 0 )
  {
    goto LABEL_54;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_1520145723>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_1520145723>::GetImpl'::`2'::impl,
                v9,
                v10,
                v11);
  v13 = 1;
  if ( !IsEnabled )
  {
    if ( pvar.vt == 65 )
    {
      pData = pvar.bstrblobVal.pData;
      if ( *pvar.cal.pElems == 1509949441 )
      {
        if ( *a1 > 4u && tlgKeywordOn((__int64)a1, 16LL) )
        {
          *(_QWORD *)&v33[1] = pData + 32;
          v38[0] = (__int64)(pData + 16);
          v29 = *((_DWORD *)pData + 17);
          v33[0] = v29 & 0xFFFFFF7F;
          LODWORD(v34) = v29;
          v37 = (__int64)a3;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
            (__int64)a1,
            (unsigned __int8 *)dword_1801987CA,
            v27,
            v28,
            (const WCHAR **)&v37,
            (__int64)&v34,
            (__int64)v33,
            v38,
            (__int64 *)&v33[1]);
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
      *(_QWORD *)&v33[1] = a3;
      v33[0] = v24;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        (__int64)a1,
        (unsigned __int8 *)dword_180198790,
        v23,
        v24,
        (const WCHAR **)&v33[1],
        (__int64)v33);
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
      v8 = v13;
LABEL_43:
      v18 = 1;
      goto LABEL_15;
    }
LABEL_32:
    *(_QWORD *)&v33[1] = a3;
    v33[0] = v26;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (__int64)a1,
      (unsigned __int8 *)dword_180198759,
      v25,
      v26,
      (const WCHAR **)&v33[1],
      (__int64)v33);
    LOBYTE(v13) = 1;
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
      v18 = v13;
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
    v37 = (__int64)(pData + 32);
    v38[0] = (__int64)(pData + 16);
    v17 = *((_DWORD *)pData + 17);
    LODWORD(v34) = v17 & 0xFFFFFF7F;
    v33[0] = v17;
    *(_QWORD *)&v33[1] = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      (__int64)a1,
      (unsigned __int8 *)dword_1801987CA,
      v15,
      v16,
      (const WCHAR **)&v33[1],
      (__int64)v33,
      (__int64)&v34,
      v38,
      &v37);
  }
LABEL_9:
  *(_DWORD *)pData = 1509949442;
  *((_DWORD *)pData + 17) &= ~0x80u;
  *((_OWORD *)pData + 2) = *((_OWORD *)pData + 1);
  if ( ((int (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))a2->lpVtbl->SetValue)(
         a2,
         &PKEY_SpatialAudio_Endpoint_Settings,
         &pvar) < 0 )
  {
    goto LABEL_54;
  }
  v18 = 1;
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
      v7 = v18;
    }
    v32 = v7;
    if ( !v6
      && pvar.vt == 65
      && pvar.lVal >= 0x50u
      && (int)Create_SpatialAudioDevicePropertyWriter(a3, a2, &v36, v19) >= 0 )
    {
      v20 = 0;
      v21 = *((_DWORD *)pvar.bstrblobVal.pData + 17);
      if ( !v21 )
      {
        goto LABEL_49;
      }
      while ( 1 )
      {
        v22 = &pvar.bstrblobVal.pData[842 * v20 + 80];
        if ( *(_OWORD *)(v22 + 776) == *(_OWORD *)(pvar.bstrblobVal.pData + 20) )
        {
          break;
        }
        v20 += v18;
        if ( v20 >= v21 )
        {
          goto LABEL_49;
        }
      }
      if ( !v22 )
      {
LABEL_49:
        if ( *((_DWORD *)pvar.bstrblobVal.pData + 2) || !v21 )
        {
          goto LABEL_54;
        }
        v22 = pvar.bstrblobVal.pData + 80;
      }
      v39 = *((_DWORD *)pvar.bstrblobVal.pData + 2);
      v43 = *((_DWORD *)pvar.bstrblobVal.pData + 18);
      v40 = *(_QWORD *)(pvar.bstrblobVal.pData + 12);
      v44 = *((_DWORD *)pvar.bstrblobVal.pData + 4) != 0;
      v41 = *(_OWORD *)(pvar.bstrblobVal.pData + 20);
      v42 = *(_OWORD *)(pvar.bstrblobVal.pData + 20);
      v47 = *(_OWORD *)(v22 + 776);
      v48 = *((_DWORD *)v22 + 198);
      v49 = *((_DWORD *)v22 + 199);
      v50 = *((_DWORD *)v22 + 200);
      v51 = *((_DWORD *)v22 + 201);
      v52 = *((_DWORD *)v22 + 202);
      v53 = *((_DWORD *)v22 + 203);
      v54 = *((_DWORD *)v22 + 204);
      v55 = *(_OWORD *)(v22 + 820);
      v56 = *((_WORD *)v22 + 418);
      v57 = *((_WORD *)v22 + 419);
      v58 = *((_WORD *)v22 + 420);
      StringCchCopyW((char *)v45, 256LL, (char *)v22 + 8);
      StringCchCopyW((char *)v46, 128LL, (char *)(v30 + 520));
      v6 = 0;
      if ( (*(int (__fastcall **)(__int64, int *, unsigned __int16 *, __int64))(*(_QWORD *)v36 + 64LL))(
             v36,
             &v39,
             v45,
             834LL) >= 0 )
      {
        v6 = v18;
      }
    }
  }
LABEL_54:
  wil::unique_struct<tagPROPVARIANT,long (*)(tagPROPVARIANT *),&long PropVariantClear(tagPROPVARIANT *),void (*)(tagPROPVARIANT *),&void PropVariantInit(tagPROPVARIANT *)>::reset(&pvar);
  if ( v32 )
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
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v36);
  PropVariantClear(&pvar);
  return v6;
}
