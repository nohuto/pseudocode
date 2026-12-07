/*
 * XREFs of CEndpointCharacteristics::GetComputedDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 * Callers:
 *     CEndpointCharacteristics::GetDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___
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
 *     CEndpointCharacteristics::CloneDriverFormatIfMatching__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 *     CEndpointCharacteristics::FindFirstMatchingPreferredFormat__lambda_2d57628cd8490ef0d12835f9ba011710___
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall CEndpointCharacteristics::GetComputedDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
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
  int v22; // eax
  struct tWAVEFORMATEX *v23; // r9
  _DWORD *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  void *v31; // rcx
  void *v32; // rcx
  __int64 v33; // rax
  int v34; // eax
  void *v35; // rcx
  __int64 v36; // r9
  __int64 v37; // rdx
  void *v38; // rcx
  unsigned __int64 v39; // r9
  __int64 v40; // rdx
  void **v41; // rcx
  unsigned __int64 v42; // r9
  __int64 v43; // rdx
  char *v44; // rdx
  int FirstMatchingPreferredFormat__lambda_2d57628cd8490ef0d12835f9ba011710; // eax
  struct tWAVEFORMATEX *v46; // r9
  _DWORD *v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  void *v54; // rcx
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
  LPVOID v72; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v73; // [rsp+80h] [rbp-80h] BYREF
  int v74[2]; // [rsp+88h] [rbp-78h] BYREF
  LPVOID v75; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v76; // [rsp+98h] [rbp-68h] BYREF
  __int64 v77; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v78; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v80; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v81; // [rsp+C0h] [rbp-40h] BYREF
  struct tWAVEFORMATEX **v82; // [rsp+C8h] [rbp-38h] BYREF
  PROPVARIANT v83; // [rsp+D0h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+E8h] [rbp-18h] BYREF
  _DWORD v85[8]; // [rsp+100h] [rbp+0h] BYREF
  void *v86[2]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v87; // [rsp+130h] [rbp+30h]
  struct _tagpropertykey v88; // [rsp+140h] [rbp+40h] BYREF
  __int64 v89[2]; // [rsp+158h] [rbp+58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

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
    v88 = PKEY_Endpoint_KeywordDetector_ConnectorId;
  }
  else
  {
    *(_QWORD *)&v88.fmtid.Data1 = 0x41B43EBB9A82A7DBLL;
    *(_QWORD *)v88.fmtid.Data4 = 0xFC181731B718BA83uLL;
    v88.pid = 1;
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
            &v88,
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
LABEL_87:
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v73);
      goto LABEL_88;
    }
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
LABEL_20:
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v80);
      goto LABEL_87;
    }
    pv = 0LL;
    v19 = *v80;
    v86[0] = &pv;
    v86[1] = 0LL;
    LOBYTE(v87) = 1;
    v21 = (*(int (__fastcall **)(__int64 *, void **))(v19 + 32))(v80, &v86[1]) >= 0;
    if ( (_BYTE)v87 )
    {
      v20 = *(void **)v86[0];
      *(_QWORD *)v86[0] = v86[1];
      if ( v20 )
      {
        CoTaskMemFree(v20);
      }
    }
    if ( v21 )
    {
      *(_OWORD *)v86 = *a3;
      v87 = a3[1];
      v22 = CEndpointCharacteristics::CloneDriverFormatIfMatching__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
              (__int64)v20,
              (__int64)v86,
              (unsigned int *)pv,
              v82);
      v8 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6100LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v22);
        wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
        goto LABEL_20;
      }
      v23 = *v82;
      if ( *v82 )
      {
        v24 = *(_DWORD **)(a1 + 8288);
        if ( v23->wFormatTag == 0xFFFE )
        {
          if ( *v24 > 4u && tlgKeywordOn((__int64)v24, 16LL) )
          {
            LODWORD(v77) = *(_DWORD *)(v27 + 20);
            v75 = (LPVOID)(v27 + 24);
            v69 = *(_DWORD *)(v27 + 8);
            LODWORD(v70) = *(_DWORD *)(v27 + 4);
            v68[0] = *(_WORD *)(v27 + 2);
            v72 = L"WAVEFORMATEXTENSIBLE";
            HIDWORD(v70) = v6;
            v78 = *(_QWORD *)(a1 + 48);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
              v25,
              (unsigned __int8 *)dword_180195874,
              v26,
              v27,
              (const WCHAR **)&v78,
              (__int64)&v70 + 4,
              (const WCHAR **)&v72,
              (__int64)v68,
              (__int64)&v70,
              (__int64)&v69,
              (__int64 *)&v75,
              (__int64)&v77);
          }
        }
        else
        {
          *(GUID *)v89 = GUID_00000000_0000_0010_8000_00aa00389b71;
          LODWORD(v89[0]) = v23->wFormatTag;
          if ( *v24 > 4u && tlgKeywordOn((__int64)v24, 16LL) )
          {
            v78 = (__int64)v89;
            v70 = *(_QWORD *)(v30 + 4);
            v68[0] = *(_WORD *)(v30 + 2);
            v75 = L"WAVEFORMATEX";
            v69 = v6;
            v72 = *(LPVOID *)(a1 + 48);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
              v28,
              (unsigned __int8 *)dword_180195686,
              v29,
              v30,
              (const WCHAR **)&v72,
              (__int64)&v69,
              (const WCHAR **)&v75,
              (__int64)v68,
              (__int64)&v70,
              (__int64)&v70 + 4,
              &v78);
          }
        }
        v31 = pv;
        pv = 0LL;
        if ( v31 )
        {
          CoTaskMemFree(v31);
        }
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v80);
LABEL_38:
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v73);
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v74);
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v71);
        PropVariantClear(&v83);
        v8 = 0;
        goto LABEL_6;
      }
    }
    v32 = pv;
    pv = 0LL;
    if ( v32 )
    {
      CoTaskMemFree(v32);
    }
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v80);
    v76 = 0LL;
    v33 = *v73;
    v76 = 0LL;
    v34 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, __int64 **))(v33 + 104))(
            v73,
            1LL,
            &GUID_3cb4a69d_bb6f_4d2b_95b7_452d2c155db5,
            &v76);
    v8 = v34;
    if ( v34 < 0 )
    {
      v36 = (unsigned int)v34;
      v37 = 6112LL;
LABEL_85:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v37,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)v36);
      goto LABEL_86;
    }
    v72 = 0LL;
    v86[0] = &v72;
    v86[1] = 0LL;
    LOBYTE(v87) = 1;
    v8 = CTCoAllocPolicy::Alloc(v35, 1, 0x68uLL, &v86[1]);
    if ( (_BYTE)v87 )
    {
      v38 = *(void **)v86[0];
      *(_QWORD *)v86[0] = v86[1];
      if ( v38 )
      {
        CoTaskMemFree(v38);
      }
    }
    if ( v8 < 0 )
    {
      v39 = (unsigned int)v8;
      v40 = 6119LL;
LABEL_49:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v40,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)v39);
      v41 = &v72;
LABEL_52:
      wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(v41);
LABEL_86:
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v76);
      goto LABEL_87;
    }
    *(_DWORD *)v72 = 104;
    *((GUID *)v72 + 1) = GUID_73647561_0000_0010_8000_00aa00389b71;
    *((GUID *)v72 + 3) = GUID_05589f81_c356_11ce_bf01_00aa0055595a;
    *((GUID *)v72 + 2) = GUID_00000001_0000_0010_8000_00aa00389b71;
    v44 = (char *)v72 + 64;
    *((_WORD *)v72 + 32) = -2;
    *(GUID *)(v44 + 24) = GUID_00000000_0000_0010_8000_00aa00389b71;
    *((_DWORD *)v44 + 6) = 1;
    v86[0] = &v76;
    v86[1] = &v72;
    *(_QWORD *)&v87 = a3;
    *((_QWORD *)&v87 + 1) = &v82;
    FirstMatchingPreferredFormat__lambda_2d57628cd8490ef0d12835f9ba011710 = CEndpointCharacteristics::FindFirstMatchingPreferredFormat__lambda_2d57628cd8490ef0d12835f9ba011710___(
                                                                              a1,
                                                                              (__int64)v44,
                                                                              (__int64)v86);
    v8 = FirstMatchingPreferredFormat__lambda_2d57628cd8490ef0d12835f9ba011710;
    if ( FirstMatchingPreferredFormat__lambda_2d57628cd8490ef0d12835f9ba011710 < 0 )
    {
      v39 = (unsigned int)FirstMatchingPreferredFormat__lambda_2d57628cd8490ef0d12835f9ba011710;
      v40 = 6147LL;
      goto LABEL_49;
    }
    v46 = *v82;
    if ( *v82 )
    {
      v47 = *(_DWORD **)(a1 + 8288);
      if ( v46->wFormatTag == 0xFFFE )
      {
        if ( *v47 > 4u && tlgKeywordOn((__int64)v47, 16LL) )
        {
          HIDWORD(v70) = *(_DWORD *)(v50 + 20);
          v78 = v50 + 24;
          LODWORD(v70) = *(_DWORD *)(v50 + 8);
          v69 = *(_DWORD *)(v50 + 4);
          v68[0] = *(_WORD *)(v50 + 2);
          v75 = L"WAVEFORMATEXTENSIBLE";
          LODWORD(v77) = v6;
          v81 = *(_QWORD *)(a1 + 48);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
            v48,
            (unsigned __int8 *)dword_1801955D9,
            v49,
            v50,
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
        *(GUID *)v89 = GUID_00000000_0000_0010_8000_00aa00389b71;
        LODWORD(v89[0]) = v46->wFormatTag;
        if ( *v47 > 4u && tlgKeywordOn((__int64)v47, 16LL) )
        {
          v81 = (__int64)v89;
          v70 = *(_QWORD *)(v53 + 4);
          v68[0] = *(_WORD *)(v53 + 2);
          v78 = (__int64)L"WAVEFORMATEX";
          v69 = v6;
          v75 = *(LPVOID *)(a1 + 48);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
            v51,
            (unsigned __int8 *)dword_1801957D4,
            v52,
            v53,
            (const WCHAR **)&v75,
            (__int64)&v69,
            (const WCHAR **)&v78,
            (__int64)v68,
            (__int64)&v70,
            (__int64)&v70 + 4,
            &v81);
        }
      }
      v54 = v72;
      v72 = 0LL;
      goto LABEL_64;
    }
    v55 = v72;
    v72 = 0LL;
    if ( v55 )
    {
      CoTaskMemFree(v55);
    }
    v75 = 0LL;
    v56 = *v76;
    v86[0] = &v75;
    v86[1] = 0LL;
    LOBYTE(v87) = 1;
    v8 = (*(__int64 (__fastcall **)(__int64 *, void **))(v56 + 32))(v76, &v86[1]);
    if ( (_BYTE)v87 )
    {
      v57 = *(void **)v86[0];
      *(_QWORD *)v86[0] = v86[1];
      if ( v57 )
      {
        CoTaskMemFree(v57);
      }
    }
    if ( v8 < 0 )
    {
      v42 = (unsigned int)v8;
      v43 = 6161LL;
    }
    else
    {
      *(_OWORD *)v86 = *a3;
      v87 = a3[1];
      v58 = CEndpointCharacteristics::CloneDriverFormatIfMatching__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
              (__int64)v57,
              (__int64)v86,
              (unsigned int *)v75,
              v82);
      v8 = v58;
      if ( v58 >= 0 )
      {
        v59 = *v82;
        if ( !*v82 )
        {
          v67 = v75;
          v75 = 0LL;
          if ( v67 )
          {
            CoTaskMemFree(v67);
          }
          v8 = -2004287480;
          v36 = 2290679816LL;
          v37 = 6177LL;
          goto LABEL_85;
        }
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
            v89[0] = *(_QWORD *)(a1 + 48);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
              v61,
              (unsigned __int8 *)dword_180195724,
              v62,
              v63,
              (const WCHAR **)v89,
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
          *(GUID *)v86 = GUID_00000000_0000_0010_8000_00aa00389b71;
          LODWORD(v86[0]) = v59->wFormatTag;
          if ( *v60 > 4u && tlgKeywordOn((__int64)v60, 16LL) )
          {
            v89[0] = (__int64)v86;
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
              v89);
          }
        }
        v54 = v75;
        v75 = 0LL;
LABEL_64:
        if ( v54 )
        {
          CoTaskMemFree(v54);
        }
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v76);
        goto LABEL_38;
      }
      v42 = (unsigned int)v58;
      v43 = 6163LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v43,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)v42);
    v41 = &v75;
    goto LABEL_52;
  }
  v8 = -2004287484;
LABEL_6:
  PropVariantClear(&pvar);
  return (unsigned int)v8;
}
