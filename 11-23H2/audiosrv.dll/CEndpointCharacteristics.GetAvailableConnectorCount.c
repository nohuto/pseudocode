/*
 * XREFs of ?GetAvailableConnectorCount@CEndpointCharacteristics@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAI@Z
 * Callers:
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::lambda_call__lambda_bb75d7955c525a160db854778f06b41a___::_lambda_call__lambda_bb75d7955c525a160db854778f06b41a___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEndpointCharacteristics::GetAvailableConnectorCount(
        CEndpointCharacteristics *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        unsigned int *a3)
{
  __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int32 ulVal; // r14d
  int v12; // eax
  int v13; // eax
  int v15[2]; // [rsp+30h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-21h] BYREF
  PROPVARIANT *p_pvar; // [rsp+50h] [rbp-9h] BYREF
  char v18; // [rsp+58h] [rbp-1h]
  _DWORD v19[6]; // [rsp+60h] [rbp+7h] BYREF
  _DWORD v20[6]; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *(_QWORD *)v15 = 0LL;
  v5 = (__int64 *)*((_QWORD *)this + 5);
  v6 = *v5;
  *(_QWORD *)v15 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, GUID *, __int64))(v6 + 24))(
         v5,
         &GUID_eddce3e4_f3c1_453a_b461_223563cbd886,
         1LL) < 0 )
  {
    *a3 = 1;
    goto LABEL_16;
  }
  v19[0] = -1702713381;
  v19[1] = 1102331579;
  v19[2] = -1223116157;
  v19[3] = -65530063;
  v19[4] = 1;
  memset(&pvar, 0, sizeof(pvar));
  p_pvar = &pvar;
  v18 = 1;
  v7 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
         *((_QWORD *)this + 9),
         v19,
         &pvar);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( pvar.vt != 19 )
    {
      v10 = 7387LL;
LABEL_10:
      v8 = -2147418113;
      v9 = 2147549183LL;
      goto LABEL_11;
    }
    ulVal = pvar.ulVal;
    PropVariantClear(&pvar);
    v20[0] = 590439624;
    v20[1] = 1283267372;
    v20[2] = 1907779772;
    v20[3] = 1730509416;
    v20[4] = 1;
    v12 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
            *((_QWORD *)this + 9),
            v20,
            &pvar);
    v8 = v12;
    if ( v12 < 0 )
    {
      v9 = (unsigned int)v12;
      v10 = 7392LL;
      goto LABEL_11;
    }
    if ( pvar.vt != 31 )
    {
      v10 = 7393LL;
      goto LABEL_10;
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, LARGE_INTEGER, _QWORD, unsigned int *))(**(_QWORD **)v15 + 24LL))(
            *(_QWORD *)v15,
            pvar.hVal,
            ulVal,
            a3);
    v8 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        7396LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v13);
      PropVariantClear(&pvar);
      goto LABEL_17;
    }
    PropVariantClear(&pvar);
LABEL_16:
    v8 = 0;
    goto LABEL_17;
  }
  v9 = (unsigned int)v7;
  v10 = 7386LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)v9);
  wil::details::lambda_call__lambda_bb75d7955c525a160db854778f06b41a___::_lambda_call__lambda_bb75d7955c525a160db854778f06b41a___((__int64)&p_pvar);
LABEL_17:
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v15);
  return v8;
}
