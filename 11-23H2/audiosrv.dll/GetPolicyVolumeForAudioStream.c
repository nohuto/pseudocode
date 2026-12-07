/*
 * XREFs of ?GetPolicyVolumeForAudioStream@@YAXPEAUIAudioPolicyManager@@PEAUIAudioStreamPolicyVolumeClient@@PEBU_tlgProvider_t@@PEAMPEA_JW4GPV_REASON@@@Z
 * Callers:
 *     ?CapturePolicyVolumeState@CAudioStream@@QEAAXXZ
 *     ?GetPolicyVolumeForStream@CAudioSession@@IEAAXPEAVCAudioStream@@PEAMPEA_J@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$03@@55555555555@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$com_ptr_t@UIVolumeStrip@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetPolicyVolumeForAudioStream(__int64 a1, __int64 *a2, _DWORD *a3, float *a4, __int64 *a5, int a6)
{
  float v10; // xmm6_4
  __int64 (__fastcall *v11)(__int64 *, __int64 *); // rbx
  int v12; // eax
  __int64 v13; // rax
  float v14; // xmm0_4
  float v15; // xmm0_4
  float v16; // xmm0_4
  float v17; // xmm0_4
  unsigned int (__fastcall *v18)(__int64, __int64, _QWORD); // rbx
  unsigned int v19; // eax
  float v20; // xmm0_4
  float v21; // xmm0_4
  float (__fastcall *v22)(__int64, __int64, _QWORD); // rdi
  unsigned int v23; // ebx
  __int64 v24; // rax
  unsigned int (__fastcall *v25)(__int64, _QWORD); // rbx
  unsigned int v26; // eax
  __int64 v27; // rbx
  float (__fastcall *v28)(__int64, __int64); // rdi
  __int64 v29; // rax
  float v30; // xmm0_4
  float v31; // xmm0_4
  unsigned int (__fastcall *v32)(__int64, _QWORD); // rbx
  unsigned int v33; // eax
  __int64 v34; // rax
  float v35; // xmm6_4
  float v36; // xmm0_4
  __int64 v38; // rbx
  void (__fastcall *v39)(__int64, __int64); // rdi
  __int64 v40; // rax
  float v41; // xmm0_4
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // [rsp+A0h] [rbp-80h] BYREF
  int v47; // [rsp+A8h] [rbp-78h]
  __int64 v48; // [rsp+ACh] [rbp-74h]
  int v49; // [rsp+B4h] [rbp-6Ch]
  __int64 v50; // [rsp+B8h] [rbp-68h]
  __int64 v51; // [rsp+C0h] [rbp-60h] BYREF
  float v52; // [rsp+C8h] [rbp-58h]
  __int64 v53; // [rsp+D0h] [rbp-50h] BYREF
  int v54; // [rsp+D8h] [rbp-48h] BYREF
  int v55; // [rsp+DCh] [rbp-44h] BYREF
  __int64 v56; // [rsp+E0h] [rbp-40h] BYREF
  int v57; // [rsp+E8h] [rbp-38h] BYREF
  float v58; // [rsp+ECh] [rbp-34h] BYREF
  __int64 v59; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v60; // [rsp+F8h] [rbp-28h] BYREF
  int v61; // [rsp+100h] [rbp-20h] BYREF
  int v62; // [rsp+104h] [rbp-1Ch] BYREF
  const WCHAR *v63; // [rsp+108h] [rbp-18h] BYREF
  __int64 v64; // [rsp+110h] [rbp-10h] BYREF
  __int64 v65; // [rsp+118h] [rbp-8h] BYREF
  __int64 v66; // [rsp+120h] [rbp+0h] BYREF
  _BYTE v67[4]; // [rsp+128h] [rbp+8h] BYREF
  float v68; // [rsp+12Ch] [rbp+Ch]
  char v69; // [rsp+130h] [rbp+10h]
  float v70; // [rsp+134h] [rbp+14h]
  __int64 v71; // [rsp+138h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+A8h]

  LODWORD(v53) = 1065353216;
  v10 = FLOAT_1_0;
  v48 = LODWORD(FLOAT_1_0) | 0x3F80000000000000LL;
  v50 = 0x3F8000003F800000LL;
  v49 = 1065353216;
  v51 = 0x3F8000003F800000LL;
  v52 = 1.0;
  v47 = 1065353216;
  *a4 = 1.0;
  v46 = 0LL;
  v11 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(*a2 + 24);
  wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset(&v46);
  v12 = v11(a2, &v46);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      32LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\policyvolumehelpers\\policyvolumehelpers.cpp",
      (const char *)(unsigned int)v12);
  }
  v13 = *a2;
  v64 = 0LL;
  (*(void (__fastcall **)(__int64 *, __int64 *))(v13 + 32))(a2, &v64);
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v46 + 120LL))(v46) )
  {
    v14 = 0.0;
  }
  else
  {
    v14 = FLOAT_1_0;
  }
  *(float *)&v63 = v14;
  v15 = v14 * *a4;
  *a4 = v15;
  if ( v15 > 0.0 && (*(unsigned int (__fastcall **)(__int64 *))(*a2 + 72))(a2) != 2 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(*a2 + 64))(a2) )
    {
      v16 = FLOAT_1_0;
    }
    else
    {
      v16 = (*(float (__fastcall **)(__int64))(*(_QWORD *)v46 + 200LL))(v46);
    }
    *((float *)&v51 + 1) = v16;
    *a4 = v16 * *a4;
    if ( v64
      && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v64 + 48LL))(v64)
      && !(*(unsigned __int8 (__fastcall **)(__int64 *))(*a2 + 64))(a2)
      && !(*(unsigned __int8 (__fastcall **)(__int64 *))(*a2 + 48))(a2) )
    {
      (*(void (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v64 + 88LL))(v64, &v51, a5);
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(*a2 + 64))(a2)
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v46 + 472LL))(v46)
      || !(*(unsigned __int8 (__fastcall **)(__int64 *))(*a2 + 64))(a2)
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v46 + 480LL))(v46) )
    {
      *a4 = *a4 * 0.0;
    }
  }
  if ( *a4 > 0.0 && (*(unsigned int (__fastcall **)(__int64 *))(*a2 + 56))(a2) != 24 )
  {
    v17 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 272LL))(a1)
       && !(*(unsigned __int8 (__fastcall **)(__int64 *))(*a2 + 64))(a2)
       && dword_1801A04C0[(*(unsigned int (__fastcall **)(__int64 *))(*a2 + 56))(a2)]
        ? 0.0
        : FLOAT_1_0;
    *((float *)&v50 + 1) = v17;
    *a4 = v17 * *a4;
    v18 = *(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 72LL);
    v19 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 56))(a2);
    v20 = v18(a1, v46, v19) ? (*(float (__fastcall **)(__int64))(*(_QWORD *)v46 + 208LL))(v46) : FLOAT_1_0;
    *(float *)&v50 = v20;
    *a4 = v20 * *a4;
    LODWORD(v53) = (*(float (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 280LL))(a1, a2);
    v21 = *(float *)&v53 * *a4;
    *a4 = v21;
    if ( v21 > 0.0 )
    {
      if ( (*(__int64 (__fastcall **)(__int64 *))(*a2 + 40))(a2) )
      {
        v22 = *(float (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 352LL);
        v23 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 56))(a2);
        v24 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 40))(a2);
        v52 = v22(a1, v24, v23);
        *a4 = v52 * *a4;
        v25 = *(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 80LL);
        v26 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 56))(a2);
        if ( v25(a1, v26) )
        {
          v30 = FLOAT_1_0;
        }
        else
        {
          v27 = v46;
          v28 = *(float (__fastcall **)(__int64, __int64))(*(_QWORD *)v46 + 216LL);
          v29 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 40))(a2);
          v30 = v28(v27, v29);
        }
        v49 = LODWORD(v30);
        v31 = v30 * *a4;
        *a4 = v31;
        if ( !(*(unsigned __int8 (__fastcall **)(__int64 *))(*a2 + 64))(a2)
          && (v32 = *(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 88LL),
              v33 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 56))(a2),
              v32(a1, v33)) )
        {
          v38 = v46;
          v39 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v46 + 224LL);
          v40 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 40))(a2);
          v39(v38, v40);
        }
        else
        {
          v31 = FLOAT_1_0;
        }
        *((float *)&v48 + 1) = v31;
        *a4 = v31 * *a4;
        (*(void (__fastcall **)(__int64, __int64 *, _BYTE *))(*(_QWORD *)a1 + 64LL))(a1, a2, v67);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64 *))(*a2 + 48))(a2)
          && ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v46 + 184LL))(v46)
           || v64 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v64 + 128LL))(v64)) )
        {
          v10 = v67[0] ? 0.0 : v68;
          *(float *)&v48 = v10;
          if ( a5 )
          {
            v34 = v71;
            if ( *a5 > v71 )
            {
              v34 = *a5;
            }
            *a5 = v34;
          }
        }
        v35 = fminf(v10, *(float *)&v51) * *a4;
        if ( v69 )
        {
          v36 = 0.0;
        }
        else
        {
          v36 = v70;
        }
        v47 = LODWORD(v36);
        *a4 = v35 * v36;
      }
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(*a2 + 64))(a2) )
  {
    v41 = *a4;
    if ( *a4 != 0.0 )
    {
      v41 = FLOAT_1_0;
    }
    *a4 = v41;
  }
  if ( a3 )
  {
    if ( a6 == 2 )
    {
      if ( *a3 > 4u && tlgKeywordOn((__int64)a3, 6LL) )
      {
        v62 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v46 + 40LL))(v46);
        v61 = v47;
        v60 = __PAIR64__(v48, HIDWORD(v48));
        v59 = __PAIR64__(v49, LODWORD(v52));
        v57 = HIDWORD(v50);
        v58 = *(float *)&v50;
        v56 = __PAIR64__(v51, HIDWORD(v51));
        v55 = (int)v63;
        v54 = v53;
        v65 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 40))(a2);
        v53 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v46 + 72LL))(v46);
        v66 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 80))(a2);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)a3,
          (unsigned __int8 *)dword_1801952C7,
          v44,
          v45,
          (__int64)&v66,
          (const WCHAR **)&v53,
          (const WCHAR **)&v65,
          (__int64)&v54,
          (__int64)&v55,
          (__int64)&v56,
          (__int64)&v56 + 4,
          (__int64)&v57,
          (__int64)&v58,
          (__int64)&v59,
          (__int64)&v59 + 4,
          (__int64)&v60,
          (__int64)&v60 + 4,
          (__int64)&v61,
          (__int64)&v62);
      }
    }
    else if ( *a3 > 4u && tlgKeywordOn((__int64)a3, 2LL) )
    {
      v54 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v46 + 40LL))(v46);
      v55 = v47;
      v56 = v48;
      v57 = v49;
      v58 = v52;
      v59 = v50;
      v60 = v51;
      v61 = (int)v63;
      v62 = v53;
      v53 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 40))(a2);
      v63 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v46 + 72LL))(v46);
      v65 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 80))(a2);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)a3,
        byte_180195185,
        v42,
        v43,
        (__int64)&v65,
        &v63,
        (const WCHAR **)&v53,
        (__int64)&v62,
        (__int64)&v61,
        (__int64)&v60 + 4,
        (__int64)&v60,
        (__int64)&v59 + 4,
        (__int64)&v59,
        (__int64)&v58,
        (__int64)&v57,
        (__int64)&v56 + 4,
        (__int64)&v56,
        (__int64)&v55,
        (__int64)&v54);
    }
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v64);
  return wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v46);
}
