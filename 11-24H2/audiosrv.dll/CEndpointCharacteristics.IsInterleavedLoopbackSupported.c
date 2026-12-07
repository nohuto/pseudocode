/*
 * XREFs of ?IsInterleavedLoopbackSupported@CEndpointCharacteristics@@QEAAHXZ
 * Callers:
 *     ?AugmentOEMSpeechProcessingSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@@Z
 *     _lambda_c135c7e7439fe68344555637e9159d17_::operator()
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEndpointCharacteristics::IsInterleavedLoopbackSupported(CEndpointCharacteristics *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 *v4; // r9
  __int64 v5; // rax
  int v7; // [rsp+48h] [rbp-59h] BYREF
  __int64 v8; // [rsp+50h] [rbp-51h] BYREF
  __int64 v9; // [rsp+58h] [rbp-49h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-41h] BYREF
  PROPVARIANT v11; // [rsp+78h] [rbp-29h] BYREF
  GUID v12; // [rsp+90h] [rbp-11h] BYREF
  int v13; // [rsp+A0h] [rbp-1h]
  int v14; // [rsp+A4h] [rbp+3h]
  __int64 v15; // [rsp+A8h] [rbp+7h]
  _DWORD v16[6]; // [rsp+B0h] [rbp+Fh] BYREF
  __int128 v17; // [rsp+C8h] [rbp+27h] BYREF
  __int64 v18; // [rsp+D8h] [rbp+37h]
  int v19; // [rsp+E0h] [rbp+3Fh]

  v2 = 0;
  v3 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  v7 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  memset(&v11, 0, sizeof(v11));
  memset(&pvar, 0, sizeof(pvar));
  v15 = 0LL;
  v12 = GUID_e9ebe550_d619_4c0a_976b_7062322b3006;
  v13 = 1;
  v14 = 1;
  v4 = (__int64 *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    v5 = *v4;
    v16[0] = 590439624;
    v16[1] = 1283267372;
    v16[2] = 1907779772;
    v16[3] = 1730509416;
    v16[4] = 1;
    (*(void (__fastcall **)(__int64 *, _DWORD *, PROPVARIANT *))(v5 + 40))(v4, v16, &pvar);
    if ( pvar.vt != 31
      || ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))g_DeviceEnumerator->lpVtbl->GetDevice)(
           g_DeviceEnumerator,
           (LARGE_INTEGER)pvar.hVal.QuadPart,
           &v9) < 0
      || (*(int (__fastcall **)(_QWORD, const struct _tagpropertykey *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
           *((_QWORD *)this + 9),
           &PKEY_Endpoint_KeywordDetector_ConnectorId,
           &v11) < 0
      || v11.vt != 19 )
    {
      goto LABEL_10;
    }
    LODWORD(v15) = v11.uiVal;
    v3 = v9;
  }
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64, _QWORD, __int64 *))(*(_QWORD *)v3 + 24LL))(
         v3,
         &GUID_28f54685_06fd_11d2_b27a_00a0c9223196,
         1LL,
         0LL,
         &v8) >= 0
    && (*(int (__fastcall **)(__int64, GUID *, __int64, __int128 *, int, int *))(*(_QWORD *)v8 + 24LL))(
         v8,
         &v12,
         32LL,
         &v17,
         28,
         &v7) >= 0 )
  {
    v2 = 1;
  }
LABEL_10:
  PropVariantClear(&pvar);
  PropVariantClear(&v11);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v8);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v9);
  return v2;
}
