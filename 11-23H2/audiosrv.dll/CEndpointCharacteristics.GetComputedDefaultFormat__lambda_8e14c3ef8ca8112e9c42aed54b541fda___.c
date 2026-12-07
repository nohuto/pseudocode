/*
 * XREFs of CEndpointCharacteristics::GetComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 * Callers:
 *     CEndpointCharacteristics::GetDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$01@@U2@U2@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$01@@44AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$01@@U2@U2@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$01@@44AEBU?$_tlgWrapperByRef@$0BA@@@4@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@USpatialAudioEncoderDescriptor@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     CEndpointCharacteristics::CloneDriverFormatIfMatching__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 *     CEndpointCharacteristics::FindFirstMatchingPreferredFormat__lambda_c7c9c295e9eb20a9e0b33ea00abada77___
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall CEndpointCharacteristics::GetComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
        __int64 a1,
        int a2,
        _OWORD *a3,
        struct tWAVEFORMATEX **a4)
{
  int v6; // r12d
  int v7; // eax
  int v8; // ebx
  int v10; // eax
  struct IMMDeviceEnumeratorVtbl *lpVtbl; // rax
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  void *v20; // rcx
  bool v21; // bl
  void *v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  void *v25; // rcx
  void *v26; // rcx
  char *v27; // rdx
  int FirstMatchingPreferredFormat__lambda_c7c9c295e9eb20a9e0b33ea00abada77; // eax
  struct tWAVEFORMATEX *v29; // r9
  _DWORD *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  void *v34; // rcx
  int v35; // eax
  struct tWAVEFORMATEX *v36; // r9
  _DWORD *v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  void *v44; // rcx
  __int64 v45; // r9
  __int64 v46; // rdx
  unsigned __int64 v47; // r9
  __int64 v48; // rdx
  void **p_pv; // rcx
  unsigned __int64 v50; // r9
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  void *v55; // rcx
  __int64 v56; // rax
  void *v57; // rcx
  int v58; // eax
  struct tWAVEFORMATEX *v59; // r9
  _DWORD *v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  void *v67; // rcx
  _WORD v68[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v69; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v70; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v71; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v73; // [rsp+80h] [rbp-80h] BYREF
  int v74[2]; // [rsp+88h] [rbp-78h] BYREF
  LPVOID v75; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v76; // [rsp+98h] [rbp-68h] BYREF
  __int64 v77; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v78; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID v79; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v80; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v81; // [rsp+C0h] [rbp-40h] BYREF
  struct tWAVEFORMATEX **v82; // [rsp+C8h] [rbp-38h] BYREF
  PROPVARIANT v83; // [rsp+D0h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+E8h] [rbp-18h] BYREF
  _DWORD v85[6]; // [rsp+100h] [rbp+0h] BYREF
  struct _tagpropertykey v86; // [rsp+118h] [rbp+18h] BYREF
  __int64 v87[2]; // [rsp+130h] [rbp+30h] BYREF
  void *v88[2]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v89; // [rsp+150h] [rbp+50h]
  __int128 v90; // [rsp+160h] [rbp+60h]
  __int128 v91; // [rsp+170h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v82 = a4;
  *a4 = 0LL;
  v6 = 3;
  v85[0] = 590439624;
  v85[1] = 1283267372;
  v85[2] = 1907779772;
  v85[3] = 1730509416;
  v85[4] = 1;
  if ( a2 == 3 )
  {
    v86 = PKEY_Endpoint_KeywordDetector_ConnectorId;
  }
  else
  {
    *(_QWORD *)&v86.fmtid.Data1 = 0x41B43EBB9A82A7DBLL;
    *(_QWORD *)v86.fmtid.Data4 = 0xFC181731B718BA83uLL;
    v86.pid = 1;
    v6 = 0;
  }
  memset(&pvar, 0, sizeof(pvar));
  v7 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, PROPVARIANT *))(**(_QWORD **)(a1 + 72) + 40LL))(
         *(_QWORD *)(a1 + 72),
         v85,
         &pvar);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6076LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_6;
  }
  if ( pvar.vt == 31 )
  {
    memset(&v83, 0, sizeof(v83));
    v10 = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *))(**(_QWORD **)(a1 + 72) + 40LL))(
            *(_QWORD *)(a1 + 72),
            &v86,
            &v83);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6081LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v10);
LABEL_90:
      PropVariantClear(&v83);
      goto LABEL_6;
    }
    v71 = 0LL;
    lpVtbl = g_DeviceEnumerator->lpVtbl;
    v71 = 0LL;
    v12 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, LARGE_INTEGER, __int64 **))lpVtbl->GetDevice)(
            g_DeviceEnumerator,
            pvar.hVal,
            &v71);
    v8 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6084LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v12);
LABEL_89:
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v71);
      goto LABEL_90;
    }
    *(_QWORD *)v74 = 0LL;
    v13 = *v71;
    *(_QWORD *)v74 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64))(v13 + 24))(
            v71,
            &GUID_2a07407e_6497_4a18_9787_32f79bd0d98f,
            23LL);
    v8 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6087LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v14);
LABEL_88:
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v74);
      goto LABEL_89;
    }
    v73 = 0LL;
    v15 = **(_QWORD **)v74;
    v73 = 0LL;
    v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 **))(v15 + 56))(*(_QWORD *)v74, v83.ulVal, &v73);
    v8 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6090LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v16);
    }
    else
    {
      v80 = 0LL;
      v17 = *v73;
      v80 = 0LL;
      v18 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, __int64 **))(v17 + 104))(
              v73,
              1LL,
              &GUID_e792f5ac_33a8_4f03_9840_cbee917b8f81,
              &v80);
      v8 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6095LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v18);
      }
      else
      {
        v79 = 0LL;
        v19 = *v80;
        v88[0] = &v79;
        v88[1] = 0LL;
        LOBYTE(v89) = 1;
        v21 = (*(int (__fastcall **)(__int64 *, void **))(v19 + 32))(v80, &v88[1]) >= 0;
        if ( (_BYTE)v89 )
        {
          v20 = *(void **)v88[0];
          *(_QWORD *)v88[0] = v88[1];
          if ( v20 )
          {
            CoTaskMemFree(v20);
          }
        }
        if ( !v21 )
        {
          goto LABEL_16;
        }
        *(_OWORD *)v88 = *a3;
        v89 = a3[1];
        v90 = a3[2];
        v91 = a3[3];
        v35 = CEndpointCharacteristics::CloneDriverFormatIfMatching__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
                (__int64)v20,
                (CConnectorProcessingModeCharacteristics ***)v88,
                (unsigned int *)v79,
                v82);
        v8 = v35;
        if ( v35 >= 0 )
        {
          v36 = *v82;
          if ( *v82 )
          {
            v37 = *(_DWORD **)(a1 + 8288);
            if ( v36->wFormatTag == 0xFFFE )
            {
              if ( *v37 > 4u && tlgKeywordOn((__int64)v37, 16LL) )
              {
                LODWORD(v77) = *(_DWORD *)(v40 + 20);
                v75 = (LPVOID)(v40 + 24);
                v69 = *(_DWORD *)(v40 + 8);
                LODWORD(v70) = *(_DWORD *)(v40 + 4);
                v68[0] = *(_WORD *)(v40 + 2);
                pv = L"WAVEFORMATEXTENSIBLE";
                HIDWORD(v70) = v6;
                v78 = *(_QWORD *)(a1 + 48);
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
                  v38,
                  (unsigned __int8 *)dword_180195874,
                  v39,
                  v40,
                  (const WCHAR **)&v78,
                  (__int64)&v70 + 4,
                  (const WCHAR **)&pv,
                  (__int64)v68,
                  (__int64)&v70,
                  (__int64)&v69,
                  (__int64 *)&v75,
                  (__int64)&v77);
              }
            }
            else
            {
              *(GUID *)v87 = GUID_00000000_0000_0010_8000_00aa00389b71;
              LODWORD(v87[0]) = v36->wFormatTag;
              if ( *v37 > 4u && tlgKeywordOn((__int64)v37, 16LL) )
              {
                v78 = (__int64)v87;
                v70 = *(_QWORD *)(v43 + 4);
                v68[0] = *(_WORD *)(v43 + 2);
                v75 = L"WAVEFORMATEX";
                v69 = v6;
                pv = *(LPVOID *)(a1 + 48);
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
                  v41,
                  (unsigned __int8 *)dword_180195686,
                  v42,
                  v43,
                  (const WCHAR **)&pv,
                  (__int64)&v69,
                  (const WCHAR **)&v75,
                  (__int64)v68,
                  (__int64)&v70,
                  (__int64)&v70 + 4,
                  &v78);
              }
            }
            v44 = v79;
            v79 = 0LL;
            if ( v44 )
            {
              CoTaskMemFree(v44);
            }
            wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v80);
            goto LABEL_33;
          }
LABEL_16:
          v22 = v79;
          v79 = 0LL;
          if ( v22 )
          {
            CoTaskMemFree(v22);
          }
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v80);
          v76 = 0LL;
          v23 = *v73;
          v76 = 0LL;
          v24 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, __int64 **))(v23 + 104))(
                  v73,
                  1LL,
                  &GUID_3cb4a69d_bb6f_4d2b_95b7_452d2c155db5,
                  &v76);
          v8 = v24;
          if ( v24 >= 0 )
          {
            pv = 0LL;
            v88[0] = &pv;
            v88[1] = 0LL;
            LOBYTE(v89) = 1;
            v8 = CTCoAllocPolicy::Alloc(v25, 1, 0x68uLL, &v88[1]);
            if ( (_BYTE)v89 )
            {
              v26 = *(void **)v88[0];
              *(_QWORD *)v88[0] = v88[1];
              if ( v26 )
              {
                CoTaskMemFree(v26);
              }
            }
            if ( v8 < 0 )
            {
              v47 = (unsigned int)v8;
              v48 = 6119LL;
            }
            else
            {
              *(_DWORD *)pv = 104;
              *((GUID *)pv + 1) = GUID_73647561_0000_0010_8000_00aa00389b71;
              *((GUID *)pv + 3) = GUID_05589f81_c356_11ce_bf01_00aa0055595a;
              *((GUID *)pv + 2) = GUID_00000001_0000_0010_8000_00aa00389b71;
              v27 = (char *)pv + 64;
              *((_WORD *)pv + 32) = -2;
              *(GUID *)(v27 + 24) = GUID_00000000_0000_0010_8000_00aa00389b71;
              *((_DWORD *)v27 + 6) = 1;
              v88[0] = &v76;
              v88[1] = &pv;
              *(_QWORD *)&v89 = a3;
              *((_QWORD *)&v89 + 1) = &v82;
              FirstMatchingPreferredFormat__lambda_c7c9c295e9eb20a9e0b33ea00abada77 = CEndpointCharacteristics::FindFirstMatchingPreferredFormat__lambda_c7c9c295e9eb20a9e0b33ea00abada77___(
                                                                                        a1,
                                                                                        (__int64)v27,
                                                                                        (__int64)v88);
              v8 = FirstMatchingPreferredFormat__lambda_c7c9c295e9eb20a9e0b33ea00abada77;
              if ( FirstMatchingPreferredFormat__lambda_c7c9c295e9eb20a9e0b33ea00abada77 >= 0 )
              {
                v29 = *v82;
                if ( *v82 )
                {
                  v30 = *(_DWORD **)(a1 + 8288);
                  if ( v29->wFormatTag == 0xFFFE )
                  {
                    if ( *v30 > 4u && tlgKeywordOn((__int64)v30, 16LL) )
                    {
                      HIDWORD(v70) = *(_DWORD *)(v33 + 20);
                      v78 = v33 + 24;
                      LODWORD(v70) = *(_DWORD *)(v33 + 8);
                      v69 = *(_DWORD *)(v33 + 4);
                      v68[0] = *(_WORD *)(v33 + 2);
                      v75 = L"WAVEFORMATEXTENSIBLE";
                      LODWORD(v77) = v6;
                      v81 = *(_QWORD *)(a1 + 48);
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
                        v31,
                        (unsigned __int8 *)dword_1801955D9,
                        v32,
                        v33,
                        (const WCHAR **)&v81,
                        (__int64)&v77,
                        (const WCHAR **)&v75,
                        (__int64)v68,
                        (__int64)&v69,
                        (__int64)&v70,
                        &v78,
                        (__int64)&v70 + 4);
                    }
                  }
                  else
                  {
                    *(GUID *)v87 = GUID_00000000_0000_0010_8000_00aa00389b71;
                    LODWORD(v87[0]) = v29->wFormatTag;
                    if ( *v30 > 4u && tlgKeywordOn((__int64)v30, 16LL) )
                    {
                      v81 = (__int64)v87;
                      v70 = *(_QWORD *)(v54 + 4);
                      v68[0] = *(_WORD *)(v54 + 2);
                      v78 = (__int64)L"WAVEFORMATEX";
                      v69 = v6;
                      v75 = *(LPVOID *)(a1 + 48);
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
                        v52,
                        (unsigned __int8 *)dword_1801957D4,
                        v53,
                        v54,
                        (const WCHAR **)&v75,
                        (__int64)&v69,
                        (const WCHAR **)&v78,
                        (__int64)v68,
                        (__int64)&v70,
                        (__int64)&v70 + 4,
                        &v81);
                    }
                  }
                  v34 = pv;
                  pv = 0LL;
LABEL_30:
                  if ( v34 )
                  {
                    CoTaskMemFree(v34);
                  }
                  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v76);
LABEL_33:
                  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v73);
                  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v74);
                  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v71);
                  PropVariantClear(&v83);
                  v8 = 0;
                  goto LABEL_6;
                }
                v55 = pv;
                pv = 0LL;
                if ( v55 )
                {
                  CoTaskMemFree(v55);
                }
                v75 = 0LL;
                v56 = *v76;
                v88[0] = &v75;
                v88[1] = 0LL;
                LOBYTE(v89) = 1;
                v8 = (*(__int64 (__fastcall **)(__int64 *, void **))(v56 + 32))(v76, &v88[1]);
                if ( (_BYTE)v89 )
                {
                  v57 = *(void **)v88[0];
                  *(_QWORD *)v88[0] = v88[1];
                  if ( v57 )
                  {
                    CoTaskMemFree(v57);
                  }
                }
                if ( v8 < 0 )
                {
                  v50 = (unsigned int)v8;
                  v51 = 6161LL;
LABEL_60:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v51,
                    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                    (const char *)v50);
                  p_pv = &v75;
                  goto LABEL_61;
                }
                *(_OWORD *)v88 = *a3;
                v89 = a3[1];
                v90 = a3[2];
                v91 = a3[3];
                v58 = CEndpointCharacteristics::CloneDriverFormatIfMatching__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
                        (__int64)v57,
                        (CConnectorProcessingModeCharacteristics ***)v88,
                        (unsigned int *)v75,
                        v82);
                v8 = v58;
                if ( v58 < 0 )
                {
                  v50 = (unsigned int)v58;
                  v51 = 6163LL;
                  goto LABEL_60;
                }
                v59 = *v82;
                if ( *v82 )
                {
                  v60 = *(_DWORD **)(a1 + 8288);
                  if ( v59->wFormatTag == 0xFFFE )
                  {
                    if ( *v60 > 4u && tlgKeywordOn((__int64)v60, 16LL) )
                    {
                      HIDWORD(v70) = *(_DWORD *)(v63 + 20);
                      v81 = v63 + 24;
                      LODWORD(v70) = *(_DWORD *)(v63 + 8);
                      v69 = *(_DWORD *)(v63 + 4);
                      v68[0] = *(_WORD *)(v63 + 2);
                      v78 = (__int64)L"WAVEFORMATEXTENSIBLE";
                      LODWORD(v77) = v6;
                      v87[0] = *(_QWORD *)(a1 + 48);
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
                        v61,
                        (unsigned __int8 *)dword_180195724,
                        v62,
                        v63,
                        (const WCHAR **)v87,
                        (__int64)&v77,
                        (const WCHAR **)&v78,
                        (__int64)v68,
                        (__int64)&v69,
                        (__int64)&v70,
                        &v81,
                        (__int64)&v70 + 4);
                    }
                  }
                  else
                  {
                    *(GUID *)v88 = GUID_00000000_0000_0010_8000_00aa00389b71;
                    LODWORD(v88[0]) = v59->wFormatTag;
                    if ( *v60 > 4u && tlgKeywordOn((__int64)v60, 16LL) )
                    {
                      v87[0] = (__int64)v88;
                      v70 = *(_QWORD *)(v66 + 4);
                      v68[0] = *(_WORD *)(v66 + 2);
                      v81 = (__int64)L"WAVEFORMATEX";
                      v69 = v6;
                      v78 = *(_QWORD *)(a1 + 48);
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
                        v64,
                        (unsigned __int8 *)dword_180195536,
                        v65,
                        v66,
                        (const WCHAR **)&v78,
                        (__int64)&v69,
                        (const WCHAR **)&v81,
                        (__int64)v68,
                        (__int64)&v70,
                        (__int64)&v70 + 4,
                        v87);
                    }
                  }
                  v34 = v75;
                  v75 = 0LL;
                  goto LABEL_30;
                }
                v67 = v75;
                v75 = 0LL;
                if ( v67 )
                {
                  CoTaskMemFree(v67);
                }
                v8 = -2004287480;
                v45 = 2290679816LL;
                v46 = 6177LL;
LABEL_85:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v46,
                  (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                  (const char *)v45);
                goto LABEL_86;
              }
              v47 = (unsigned int)FirstMatchingPreferredFormat__lambda_c7c9c295e9eb20a9e0b33ea00abada77;
              v48 = 6147LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v48,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)v47);
            p_pv = &pv;
LABEL_61:
            wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(p_pv);
LABEL_86:
            wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v76);
            goto LABEL_87;
          }
          v45 = (unsigned int)v24;
          v46 = 6112LL;
          goto LABEL_85;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6100LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v35);
        wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v79);
      }
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v80);
    }
LABEL_87:
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v73);
    goto LABEL_88;
  }
  v8 = -2004287484;
LABEL_6:
  PropVariantClear(&pvar);
  return (unsigned int)v8;
}
