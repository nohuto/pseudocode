/*
 * XREFs of ?UpdateDeviceFormatEPProperty@CEndpointCharacteristics@@QEAAJ_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?SetDeviceFormatHwAudioEngine@CEndpointCharacteristics@@QEAAJPEBUtWAVEFORMATEX@@@Z
 *     ?SetDeviceFormatSwAudioEngine@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 *     _lambda_cc8545399a300f832261433c2fbaac5d_::operator()
 *     CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 *     CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 *     wil::details::lambda_call__lambda_72a25199660f6795c403dac77fe923c4___::_lambda_call__lambda_72a25199660f6795c403dac77fe923c4___
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$01@@U2@U2@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$01@@44AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$01@@U2@U2@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$01@@44AEBU?$_tlgWrapperByRef@$0BA@@@4@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearSpatialAudioSettings@CSpatialProperties@@QEAAX_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SpatialAudioSettingsChanged@CSpatialProperties@@QEAAXXZ
 *     ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CEndpointCharacteristics::UpdateDeviceFormatEPProperty(
        CEndpointCharacteristics *this,
        char a2,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a3,
        struct tWAVEFORMATEX *a4)
{
  int v8; // eax
  unsigned int v9; // esi
  const PROPERTYKEY *v10; // rax
  char v11; // r15
  int v12; // eax
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 *v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  __int64 v36; // [rsp+78h] [rbp-88h] BYREF
  __int64 v37; // [rsp+80h] [rbp-80h] BYREF
  __int64 v38; // [rsp+88h] [rbp-78h] BYREF
  __int64 v39; // [rsp+90h] [rbp-70h] BYREF
  PROPVARIANT propvar1; // [rsp+98h] [rbp-68h] BYREF
  PROPVARIANT propvar2; // [rsp+B0h] [rbp-50h] BYREF
  int v42[4]; // [rsp+D0h] [rbp-30h] BYREF
  GUID v43; // [rsp+E0h] [rbp-20h]
  GUID v44; // [rsp+F0h] [rbp-10h]
  GUID v45; // [rsp+100h] [rbp+0h]
  __int64 v46[2]; // [rsp+110h] [rbp+10h] BYREF
  GUID fmtid; // [rsp+120h] [rbp+20h] BYREF
  DWORD pid; // [rsp+130h] [rbp+30h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  memset(&propvar1, 0, sizeof(propvar1));
  if ( a4 )
  {
    v8 = ValidateWaveFormatEx(a4);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6467LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
    propvar1.vt = 65;
    propvar1.lVal = a4->cbSize + 18;
    propvar1.bstrblobVal.pData = (BYTE *)a4;
  }
  else
  {
    CSpatialProperties::ClearSpatialAudioSettings((CEndpointCharacteristics *)((char *)this + 416), 0);
  }
  v10 = (const PROPERTYKEY *)&PKEY_AudioEngine_KeywordDetector_DeviceFormat;
  if ( a3 != eKeywordDetectorConnector )
  {
    v10 = &PKEY_AudioEngine_DeviceFormat;
  }
  fmtid = v10->fmtid;
  pid = v10->pid;
  v11 = 1;
  memset(&propvar2, 0, sizeof(propvar2));
  if ( (*(int (__fastcall **)(_QWORD, GUID *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
         *((_QWORD *)this + 9),
         &fmtid,
         &propvar2) >= 0 )
  {
    if ( !PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) )
    {
      v11 = 0;
      goto LABEL_10;
    }
    v11 = 2;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, GUID *, PROPVARIANT *))(**((_QWORD **)this + 9) + 48LL))(
          *((_QWORD *)this + 9),
          &fmtid,
          &propvar1);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6497LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_33;
  }
LABEL_10:
  v13 = (_DWORD *)*((_QWORD *)this + 1036);
  if ( !a4 )
  {
    if ( *v13 > 4u && tlgKeywordOn((__int64)v13, 16LL) )
    {
      LOBYTE(v33) = v11;
      LODWORD(v35) = a3;
      v34 = *((_QWORD *)this + 6);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v27,
        (unsigned __int8 *)dword_180196052,
        v28,
        v29,
        (const WCHAR **)&v34,
        (__int64)&v35,
        (__int64)&v33);
    }
    goto LABEL_32;
  }
  if ( a4->wFormatTag == 0xFFFE )
  {
    if ( *v13 > 4u && tlgKeywordOn((__int64)v13, 16LL) )
    {
      LODWORD(v36) = *(_DWORD *)&a4[1].nChannels;
      v39 = (__int64)&a4[1].nSamplesPerSec + 2;
      LODWORD(v37) = a4->nAvgBytesPerSec;
      LODWORD(v35) = a4->nSamplesPerSec;
      LOWORD(v33) = a4->nChannels;
      v38 = (__int64)L"WAVEFORMATEXTENSIBLE";
      LODWORD(v34) = a3;
      v46[0] = *((_QWORD *)this + 6);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        v14,
        (unsigned __int8 *)dword_1801960A5,
        v15,
        v16,
        (const WCHAR **)v46,
        (__int64)&v34,
        (const WCHAR **)&v38,
        (__int64)&v33,
        (__int64)&v35,
        (__int64)&v37,
        &v39,
        (__int64)&v36);
    }
  }
  else
  {
    *(GUID *)v46 = GUID_00000000_0000_0010_8000_00aa00389b71;
    LODWORD(v46[0]) = a4->wFormatTag;
    if ( *v13 > 4u && tlgKeywordOn((__int64)v13, 16LL) )
    {
      v34 = (__int64)v46;
      LODWORD(v35) = a4->nAvgBytesPerSec;
      LODWORD(v37) = a4->nSamplesPerSec;
      LOWORD(v33) = a4->nChannels;
      v38 = (__int64)L"WAVEFORMATEX";
      LODWORD(v36) = a3;
      v39 = *((_QWORD *)this + 6);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
        v30,
        (unsigned __int8 *)dword_180196135,
        v31,
        v32,
        (const WCHAR **)&v39,
        (__int64)&v36,
        (const WCHAR **)&v38,
        (__int64)&v33,
        (__int64)&v37,
        (__int64)&v35,
        &v34);
    }
  }
  if ( !a2 && a3 != eKeywordDetectorConnector && !*((_DWORD *)this + 16) )
  {
    if ( *((_DWORD *)this + 53) || a3 )
    {
      CSpatialProperties::ClearSpatialAudioSettings((CEndpointCharacteristics *)((char *)this + 416), 1);
    }
    else
    {
      CSpatialProperties::SpatialAudioSettingsChanged((LPCRITICAL_SECTION)((char *)this + 416));
    }
    if ( !*((_BYTE *)this + 8234) )
    {
      v34 = 0LL;
      v17 = (__int64 *)*((_QWORD *)this + 5);
      v18 = *v17;
      v34 = 0LL;
      v19 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64))(v18 + 24))(
              v17,
              &GUID_e749ccff_bf18_4e45_9c2b_fbf8ee730029,
              1LL);
      v9 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6570LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v19);
      }
      else
      {
        v42[0] = 64;
        v43 = GUID_73647561_0000_0010_8000_00aa00389b71;
        v44 = GUID_00000001_0000_0010_8000_00aa00389b71;
        v45 = GUID_05589f81_c356_11ce_bf01_00aa0055595a;
        v36 = 0LL;
        v20 = *(_QWORD *)v34;
        v36 = 0LL;
        v21 = (*(__int64 (__fastcall **)(__int64, int *, __int64, _QWORD, __int64 *))(v20 + 24))(
                v34,
                v42,
                64LL,
                0LL,
                &v36);
        v9 = v21;
        if ( v21 >= 0 )
        {
          v35 = 0LL;
          v22 = *(_QWORD *)v34;
          v35 = 0LL;
          if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(v22 + 32))(
                 v34,
                 v36,
                 &GUID_bb11c46f_ec28_493c_b88a_5db88062ce98,
                 &v35) >= 0 )
          {
            v37 = 0LL;
            v23 = *(_QWORD *)v35;
            v37 = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(v23 + 104))(
                   v35,
                   1LL,
                   &GUID_bb11c46f_ec28_493c_b88a_5db88062ce98,
                   &v37) >= 0 )
            {
              if ( a4->wFormatTag == 0xFFFE )
              {
                v24 = *(unsigned int *)&a4[1].nChannels;
              }
              else
              {
                v24 = (unsigned int)(a4->nChannels != 2) + 3;
              }
              v25 = (*(__int64 (__fastcall **)(__int64, __int64, void *))(*(_QWORD *)v37 + 24LL))(
                      v37,
                      v24,
                      &EVENTCONTEXT_POLICYCONFIG);
              if ( v25 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  6602LL,
                  (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                  (const char *)(unsigned int)v25);
              }
            }
            wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v37);
          }
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v35);
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v36);
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v34);
          goto LABEL_32;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6580LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v21);
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v36);
      }
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v34);
      goto LABEL_33;
    }
  }
LABEL_32:
  v9 = 0;
LABEL_33:
  PropVariantClear(&propvar2);
  return v9;
}
