/*
 * XREFs of _lambda_cffaa754e23da3c99fec38207043a1d7_::operator()
 * Callers:
 *     ?DetermineCurrentEffectPack@CEndpointCharacteristics@@QEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@AEAAJAEAV?$shared_ptr@VEffectPack@@@std@@@Z
 *     ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@QEAAJU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_cffaa754e23da3c99fec38207043a1d7_::operator()(__int64 a1)
{
  CEndpointCharacteristics *v2; // rbx
  int v3; // eax
  unsigned int v4; // edi
  int *v5; // r14
  struct EffectPack **v6; // rdx
  struct EffectPack **v7; // rcx
  int v8; // eax
  struct _GUID v10; // xmm0
  __int64 v11; // rax
  CLSID *v12; // rdi
  int v13; // eax
  int v14; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF
  struct _GUID v16; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *(CEndpointCharacteristics **)a1;
  if ( CEndpointCharacteristics::AreEnhancementsEnabled(*(CEndpointCharacteristics **)a1) )
  {
    memset(&pvar, 0, sizeof(pvar));
    v3 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, PROPVARIANT *))(**((_QWORD **)v2 + 9) + 40LL))(
           *((_QWORD *)v2 + 9),
           &PKEY_AudioEndpoint_UserSelectedEffectPack,
           &pvar);
    v4 = v3;
    v5 = *(int **)(a1 + 8);
    *v5 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1677LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v3);
LABEL_21:
      PropVariantClear(&pvar);
      return v4;
    }
    if ( pvar.vt == 31 )
    {
      v12 = *(CLSID **)(a1 + 16);
      if ( CLSIDFromString(pvar.bstrVal, v12) >= 0 )
      {
        v16 = *v12;
        v13 = CEndpointCharacteristics::SetCurrentEffectPackInternal(v2, &v16);
        *v5 = v13;
        if ( v13 >= 0 )
        {
LABEL_20:
          v4 = 0;
          goto LABEL_21;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1690LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v13);
      }
    }
    v6 = (struct EffectPack **)*((_QWORD *)v2 + 41);
    v7 = (struct EffectPack **)*((_QWORD *)v2 + 42);
    while ( 1 )
    {
      if ( v6 == v7 )
      {
        goto LABEL_6;
      }
      v10 = *(struct _GUID *)*((_QWORD *)*v6 + 159);
      v16 = v10;
      v11 = *(_QWORD *)&v10.Data1 - *(_QWORD *)&CLSID_MEPAudioEffectPackID.Data1;
      if ( *(_QWORD *)&v10.Data1 == *(_QWORD *)&CLSID_MEPAudioEffectPackID.Data1 )
      {
        v11 = *(_QWORD *)v16.Data4 - *(_QWORD *)CLSID_MEPAudioEffectPackID.Data4;
      }
      if ( !v11 )
      {
        break;
      }
      v6 += 2;
    }
    *(struct _GUID *)*(_QWORD *)(a1 + 16) = v10;
    v14 = CEndpointCharacteristics::SetCurrentEffectPackInternal(v2, v6);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1709LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v14);
LABEL_6:
      PropVariantClear(&pvar);
      goto LABEL_7;
    }
    goto LABEL_20;
  }
LABEL_7:
  *(_OWORD *)*(_QWORD *)(a1 + 16) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)v2 + 46) + 1272LL);
  v8 = CEndpointCharacteristics::SetCurrentEffectPackInternal(v2, (struct EffectPack **)v2 + 46);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1726LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v8);
  }
  return 0LL;
}
