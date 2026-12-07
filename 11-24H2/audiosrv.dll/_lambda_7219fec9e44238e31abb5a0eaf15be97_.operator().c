/*
 * XREFs of _lambda_7219fec9e44238e31abb5a0eaf15be97_::operator()
 * Callers:
 *     ?DetermineCurrentEffectPack@CEndpointCharacteristics@@QEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??4?$shared_ptr@VEffectPack@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@AEAAJAEAV?$shared_ptr@VEffectPack@@@std@@@Z
 *     ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@QEAAJU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_7219fec9e44238e31abb5a0eaf15be97_::operator()(__int64 a1)
{
  CEndpointCharacteristics *v2; // rbx
  int v3; // eax
  unsigned int v4; // edi
  int *v5; // r13
  CLSID *v6; // rdi
  int v7; // eax
  unsigned int v8; // r15d
  _QWORD *v9; // r12
  _QWORD *v10; // rdi
  __int128 v11; // kr00_16
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // r14d
  _DWORD *v15; // rcx
  __int64 v16; // rcx
  struct _GUID *v17; // rcx
  int v18; // eax
  struct EffectPack **v20; // rdi
  _QWORD *v21; // rdx
  int v22; // eax
  unsigned int v23; // [rsp+48h] [rbp-39h] BYREF
  _DWORD v24[3]; // [rsp+4Ch] [rbp-35h] BYREF
  struct _GUID v25; // [rsp+58h] [rbp-29h] BYREF
  PROPVARIANT lpsz; // [rsp+68h] [rbp-19h] BYREF
  struct _GUID v27; // [rsp+88h] [rbp+7h] BYREF
  struct _GUID v28; // [rsp+98h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v2 = *(CEndpointCharacteristics **)a1;
  if ( CEndpointCharacteristics::AreEnhancementsEnabled(*(CEndpointCharacteristics **)a1) )
  {
    memset(&lpsz, 0, sizeof(lpsz));
    v3 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, PROPVARIANT *))(**((_QWORD **)v2 + 9) + 40LL))(
           *((_QWORD *)v2 + 9),
           &PKEY_AudioEndpoint_UserSelectedEffectPack,
           &lpsz);
    v4 = v3;
    v5 = *(int **)(a1 + 8);
    *v5 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1782LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v3);
LABEL_29:
      PropVariantClear(&lpsz);
      return v4;
    }
    if ( lpsz.vt == 31 )
    {
      v6 = *(CLSID **)(a1 + 16);
      if ( CLSIDFromString(lpsz.bstrVal, v6) >= 0 )
      {
        v25 = *v6;
        v7 = CEndpointCharacteristics::SetCurrentEffectPackInternal((_RTL_CRITICAL_SECTION *)v2, &v25);
        *v5 = v7;
        if ( v7 >= 0 )
        {
LABEL_28:
          v4 = 0;
          goto LABEL_29;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1796LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v7);
      }
    }
    v8 = 0;
    v9 = (_QWORD *)*((_QWORD *)v2 + 46);
    v10 = (_QWORD *)*((_QWORD *)v2 + 45);
    if ( v10 != v9 )
    {
      v11 = PKEY_FX_EffectPack_Schema_V1;
      do
      {
        v12 = *(_QWORD *)(*v10 + 1568LL);
        if ( *(_BYTE *)(v12 + 1917) )
        {
          v13 = *(_QWORD *)(v12 + 1936) - v11;
          if ( !v13 )
          {
            v13 = *(_QWORD *)(v12 + 1944) - *((_QWORD *)&v11 + 1);
          }
          v14 = *(_DWORD *)(v12 + 1952) + 10000;
          if ( v13 )
          {
            v14 = *(_DWORD *)(v12 + 1952);
          }
          v15 = (_DWORD *)*((_QWORD *)v2 + 1036);
          if ( v14 >= v8 )
          {
            if ( *v15 > 5u )
            {
              v23 = v8;
              v24[0] = v14;
              v28 = *(struct _GUID *)v12;
              *(_QWORD *)&v25.Data1 = &v28;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                (__int64)v15,
                byte_1801A9286,
                *((__int64 *)&v11 + 1),
                v11,
                (__int64 *)&v25,
                (__int64)v24,
                (__int64)&v23);
            }
            std::shared_ptr<EffectPack>::operator=(*(_QWORD **)(a1 + 24), v10);
            v8 = v14;
            goto LABEL_21;
          }
          if ( *v15 > 5u )
          {
            v24[0] = v8;
            v23 = v14;
            v27 = *(struct _GUID *)v12;
            *(_QWORD *)&v25.Data1 = &v27;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)v15,
              byte_1801A937B,
              *((__int64 *)&v11 + 1),
              v11,
              (__int64 *)&v25,
              (__int64)&v23,
              (__int64)v24);
LABEL_21:
            v11 = PKEY_FX_EffectPack_Schema_V1;
          }
        }
        v10 += 2;
      }
      while ( v10 != v9 );
    }
    if ( !**(_QWORD **)(a1 + 24) )
    {
      v16 = *((_QWORD *)v2 + 50);
      if ( v16 )
      {
        v17 = *(struct _GUID **)(v16 + 1568);
        if ( *(_QWORD *)&v17[120].Data1 != *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1
          || *(_QWORD *)v17[120].Data4 != *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4 )
        {
          v27 = v17[120];
          v18 = CEndpointCharacteristics::SetCurrentEffectPackInternal((_RTL_CRITICAL_SECTION *)v2, &v27);
          *v5 = v18;
          if ( v18 >= 0 )
          {
            goto LABEL_28;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1873LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v18);
        }
      }
    }
    PropVariantClear(&lpsz);
  }
  v20 = *(struct EffectPack ***)(a1 + 24);
  if ( *v20 )
  {
    goto LABEL_38;
  }
  v21 = (_QWORD *)*((_QWORD *)v2 + 45);
  if ( *((_QWORD *)v2 + 46) - (_QWORD)v21 == 16LL
    && __PAIR128__(_mm_srli_si128(*(__m128i *)*(_QWORD *)(*v21 + 1568LL), 8).m128i_u64[0], **(_QWORD **)(*v21 + 1568LL)) == *(_OWORD *)&CLSID_VOCAAudioEffectPackID )
  {
    std::shared_ptr<EffectPack>::operator=(*(_QWORD **)(a1 + 24), v21);
  }
  if ( *v20 || (std::shared_ptr<EffectPack>::operator=(v20, (_QWORD *)v2 + 50), *v20) )
  {
LABEL_38:
    v22 = CEndpointCharacteristics::SetCurrentEffectPackInternal((_RTL_CRITICAL_SECTION *)v2, v20);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1903LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v22);
    }
  }
  return 0LL;
}
