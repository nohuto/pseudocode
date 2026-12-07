/*
 * XREFs of ?IsEffectPackConfigurationApplicableToEndpoint@CEndpointCharacteristics@@AEAAJAEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@PEA_N@Z
 * Callers:
 *     ?AddEffectPackConfigurationIfApplicable@CEndpointCharacteristics@@QEAAJAEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@PEA_N@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_b854a98ca4cb4485b0d062c9ed209b97_::operator()
 *     wil::details::lambda_call__lambda_b854a98ca4cb4485b0d062c9ed209b97___::_lambda_call__lambda_b854a98ca4cb4485b0d062c9ed209b97___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEndpointCharacteristics::IsEffectPackConfigurationApplicableToEndpoint(
        __int64 a1,
        LARGE_INTEGER a2,
        _BYTE *a3)
{
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v9; // rax
  char v10; // bl
  LPCWCH *v11; // rsi
  LPCWCH *v12; // r15
  _QWORD *v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // rax
  LONGLONG v16; // rax
  int v17; // [rsp+30h] [rbp-50h] BYREF
  __int128 v18; // [rsp+38h] [rbp-48h] BYREF
  int *v19; // [rsp+48h] [rbp-38h]
  char v20; // [rsp+50h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *a3 = 0;
  *(_QWORD *)&pvar.vt = a1;
  pvar.hVal = a2;
  pvar.bstrblobVal.pData = (BYTE *)&v17;
  v18 = *(_OWORD *)&pvar.vt;
  v19 = &v17;
  v20 = 1;
  v17 = 1;
  if ( *(_DWORD *)(a1 + 64) == 3 )
  {
    goto LABEL_38;
  }
  v17 = 4;
  if ( *(_DWORD *)(a1 + 408) && !*(_DWORD *)(a1 + 412) )
  {
    v6 = **(_QWORD **)a2.QuadPart - *(_QWORD *)&CLSID_MEPAudioEffectPackID.Data1;
    if ( !v6 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)a2.QuadPart + 8LL) - *(_QWORD *)CLSID_MEPAudioEffectPackID.Data4;
    }
    if ( v6 )
    {
      goto LABEL_38;
    }
  }
  v17 = 7;
  v7 = *(int *)(a1 + 212);
  if ( v7 >= 2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1954LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)0x8000FFFFLL);
    wil::details::lambda_call__lambda_b854a98ca4cb4485b0d062c9ed209b97___::_lambda_call__lambda_b854a98ca4cb4485b0d062c9ed209b97___((__int64)&v18);
    return 2147549183LL;
  }
  v9 = *(_QWORD *)a2.QuadPart;
  if ( !*(_BYTE *)(v7 + *(_QWORD *)a2.QuadPart + 1795) )
  {
    goto LABEL_38;
  }
  v10 = 0;
  v17 = 2;
  v11 = *(LPCWCH **)(v9 + 1768);
  v12 = *(LPCWCH **)(v9 + 1776);
  while ( v11 != v12 )
  {
    if ( *(_QWORD *)(a1 + 384)
      && (CompareStringOrdinal(*v11, -1, L"*", -1, 1) == 2
       || CompareStringOrdinal(*v11, -1, *(LPCWCH *)(a1 + 384), -1, 1) == 2) )
    {
      v10 = 1;
      break;
    }
    ++v11;
  }
  if ( *(_BYTE *)(*(_QWORD *)a2.QuadPart + 1792LL) )
  {
    v17 = 6;
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**(_QWORD **)(a1 + 72) + 40LL))(
           *(_QWORD *)(a1 + 72),
           &PKEY_Endpoint_IsBluetooth,
           &pvar) >= 0
      && pvar.vt == 11
      && pvar.iVal )
    {
      v10 = 1;
    }
    PropVariantClear(&pvar);
  }
  if ( *(_BYTE *)(*(_QWORD *)a2.QuadPart + 1793LL) )
  {
    v17 = 5;
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**(_QWORD **)(a1 + 72) + 40LL))(
           *(_QWORD *)(a1 + 72),
           &PKEY_Endpoint_IsUSB,
           &pvar) >= 0
      && pvar.vt == 11
      && pvar.iVal )
    {
      v10 = 1;
    }
    PropVariantClear(&pvar);
  }
  if ( !v10
    || (v17 = 3,
        v13 = *(_QWORD **)(*(_QWORD *)a2.QuadPart + 1728LL),
        v14 = *(_QWORD **)(*(_QWORD *)a2.QuadPart + 1736LL),
        v13 == v14) )
  {
LABEL_38:
    wil::details::lambda_call__lambda_b854a98ca4cb4485b0d062c9ed209b97___::_lambda_call__lambda_b854a98ca4cb4485b0d062c9ed209b97___((__int64)&v18);
  }
  else
  {
    *(GUID *)&pvar.vt = GUID_00000000_0000_0000_0000_000000000000;
    while ( 1 )
    {
      v15 = *v13 - *(_QWORD *)(a1 + 392);
      if ( *v13 == *(_QWORD *)(a1 + 392) )
      {
        v15 = v13[1] - *(_QWORD *)(a1 + 400);
      }
      if ( !v15 )
      {
        break;
      }
      v16 = *v13 - *(_QWORD *)&pvar.vt;
      if ( *v13 == *(_QWORD *)&pvar.vt )
      {
        v16 = v13[1] - pvar.hVal.QuadPart;
      }
      if ( !v16 )
      {
        break;
      }
      v13 += 2;
      if ( v13 == v14 )
      {
        goto LABEL_38;
      }
    }
    v17 = 0;
    *a3 = 1;
    v20 = 0;
    lambda_b854a98ca4cb4485b0d062c9ed209b97_::operator()((__int64)&v18);
  }
  return 0LL;
}
