/*
 * XREFs of ?GetProposedConnectorFormatForProcessingMode@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?GetConnectorFormatForProcessingMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?IsValidMicArrayForAEC@EffectPolicy@@CA_NPEAVCEndpointCharacteristics@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIPropertyStore@@AEAU_AEC_POLICY_RESULTS@@@Z
 *     CEndpointCharacteristics::ForEachCandidateFormatForMode__lambda_5789e60fd85b99cd3c89d9f341e01d71___
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEndpointCharacteristics::GetProposedConnectorFormatForProcessingMode(
        CEndpointCharacteristics *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        struct _GUID *a3,
        struct tWAVEFORMATEX **a4)
{
  void *v7; // rdi
  int v8; // ebx
  __int64 v9; // rax
  void *v10; // rcx
  GUID fmtid; // xmm0
  DWORD pid; // eax
  char *v14; // rdi
  struct tWAVEFORMATEX *v15; // rbx
  void *v16; // [rsp+30h] [rbp-79h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-71h] BYREF
  __int64 *v18; // [rsp+40h] [rbp-69h] BYREF
  __int64 v19; // [rsp+48h] [rbp-61h] BYREF
  __int64 v20; // [rsp+50h] [rbp-59h] BYREF
  __int64 v21; // [rsp+58h] [rbp-51h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-49h] BYREF
  PROPVARIANT v23; // [rsp+78h] [rbp-31h] BYREF
  __int128 v24; // [rsp+90h] [rbp-19h] BYREF
  _DWORD v25[6]; // [rsp+A0h] [rbp-9h] BYREF
  GUID v26; // [rsp+B8h] [rbp+Fh] BYREF
  int v27; // [rsp+C8h] [rbp+1Fh]

  v7 = 0LL;
  v16 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  pv = 0LL;
  *a4 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  memset(&v23, 0, sizeof(v23));
  if ( (a2 & 0xFFFFFFFD) != 0 )
  {
    if ( a2 == eOffloadConnector )
    {
      fmtid = PKEY_Endpoint_HWAudioEngine_Offload_ConnectorId.fmtid;
      pid = PKEY_Endpoint_HWAudioEngine_Offload_ConnectorId.pid;
    }
    else
    {
      if ( a2 != eKeywordDetectorConnector )
      {
        v8 = -2147024809;
        goto LABEL_10;
      }
      fmtid = PKEY_Endpoint_KeywordDetector_ConnectorId.fmtid;
      pid = PKEY_Endpoint_KeywordDetector_ConnectorId.pid;
    }
    v26 = fmtid;
    v27 = pid;
  }
  else
  {
    *(_QWORD *)&v26.Data1 = 0x41B43EBB9A82A7DBLL;
    *(_QWORD *)v26.Data4 = 0xFC181731B718BA83uLL;
    v27 = 1;
  }
  v25[0] = 590439624;
  v25[1] = 1283267372;
  v25[2] = 1907779772;
  v25[3] = 1730509416;
  v25[4] = 1;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
         *((_QWORD *)this + 9),
         v25,
         &pvar);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, GUID *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
           *((_QWORD *)this + 9),
           &v26,
           &v23);
    if ( v8 >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))g_DeviceEnumerator->lpVtbl->GetDevice)(
             g_DeviceEnumerator,
             (LARGE_INTEGER)pvar.hVal.QuadPart,
             &v21);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v21 + 24LL))(
               v21,
               &GUID_2a07407e_6497_4a18_9787_32f79bd0d98f,
               23LL);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 56LL))(v20, v23.ulVal, &v19);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 **))(*(_QWORD *)v19 + 104LL))(
                   v19,
                   23LL,
                   &GUID_e792f5ac_33a8_4f03_9840_cbee917b8f81,
                   &v18);
            if ( v8 >= 0 )
            {
              v9 = *v18;
              v24 = (__int128)*a3;
              v8 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, LPVOID *))(v9 + 24))(v18, &v24, &pv);
              if ( v8 >= 0 )
              {
                v14 = (char *)pv;
                v8 = CTCoAllocPolicy::Alloc(v10, 1, *((unsigned __int16 *)pv + 40) + 18LL, &v16);
                if ( v8 < 0 )
                {
                  v7 = v16;
                }
                else
                {
                  v15 = (struct tWAVEFORMATEX *)v16;
                  memcpy_0(v16, v14 + 64, *((unsigned __int16 *)v14 + 40) + 18LL);
                  *a4 = v15;
                  v7 = 0LL;
                  v8 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_10:
  PropVariantClear(&pvar);
  PropVariantClear(&v23);
  CoTaskMemFree(v7);
  CoTaskMemFree(pv);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v18);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v19);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v20);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v21);
  return (unsigned int)v8;
}
