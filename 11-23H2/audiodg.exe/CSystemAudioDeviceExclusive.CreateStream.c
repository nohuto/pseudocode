/*
 * XREFs of ?CreateStream@CSystemAudioDeviceExclusive@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUAUDIO_DEVICE_MODE_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$com_query_to@UIAudioDeviceEndpoint2@@AEAV?$com_ptr_t@UIAudioDeviceEndpoint@@Uerr_exception_policy@wil@@@wil@@@wil@@YAXAEAV?$com_ptr_t@UIAudioDeviceEndpoint@@Uerr_exception_policy@wil@@@0@PEAPEAUIAudioDeviceEndpoint2@@@Z
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 *     ?IsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateAudioStreamDirection@@YAJW4SYSTEM_AUDIO_STREAM_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSystemAudioDeviceExclusive::CreateStream(
        CSystemAudioDeviceExclusive *this,
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a2,
        struct AUDIO_DEVICE_MODE_DESCRIPTOR *a3,
        struct IAudioGraphCallback *a4,
        struct SYSTEM_AUDIO_STREAM *a5)
{
  unsigned int v8; // edi
  __int64 v9; // rdx
  int v10; // eax
  int v11; // ecx
  unsigned __int64 v12; // r9
  HRESULT v13; // eax
  __int64 v14; // rdx
  char *v15; // rbx
  __int64 v16; // r8
  __int64 v17; // rdx
  int v18; // eax
  GUID v19; // xmm0
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h] BYREF
  GUID v23; // [rsp+50h] [rbp-30h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v23 = *(GUID *)((char *)this + 248);
  ActivityId = v23;
  EtwEventActivityIdControl(4u, &ActivityId);
  if ( !a2 )
  {
    v8 = -2147467261;
    v9 = 276LL;
LABEL_47:
    v12 = v8;
    goto LABEL_48;
  }
  if ( a3 )
  {
    v9 = 277LL;
LABEL_46:
    v8 = -2147024809;
    goto LABEL_47;
  }
  if ( !IsEqualGUID((const struct _GUID *)a2 + 4, &GUID_00000000_0000_0000_0000_000000000000) )
  {
    v9 = 281LL;
    goto LABEL_46;
  }
  *((_DWORD *)a5 + 236) = 0;
  v10 = ValidateAudioStreamDirection(*(_DWORD *)a2);
  v8 = v10;
  if ( v10 < 0 )
  {
    v12 = (unsigned int)v10;
    v9 = 286LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceexclusive.cpp",
      (const char *)v12);
LABEL_49:
    TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter(&v23);
    return v8;
  }
  if ( v11 == 2 || *((_DWORD *)a2 + 82) )
  {
    v9 = 291LL;
    goto LABEL_46;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  v21 = 0LL;
  v13 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 29))(
          *((_QWORD *)this + 29),
          &GUID_d4952f5a_a0b2_4cc4_8b82_9358488dd8ac,
          &v21);
  v8 = v13;
  if ( v13 < 0 )
  {
    v14 = 296LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceexclusive.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_14;
  }
  v13 = CoImpersonateClient();
  v8 = v13;
  if ( v13 < 0 )
  {
    v14 = 298LL;
    goto LABEL_13;
  }
  v15 = (char *)OpenProcess(0x40u, 0, *((_DWORD *)a2 + 3));
  CoRevertToSelf();
  v16 = *((_QWORD *)a2 + 4);
  if ( (*((_DWORD *)this + 56) & 0x40000) == 0 )
  {
    if ( v16 && (v16 < *((_QWORD *)this + 46) || v16 > 50000000) )
    {
      v8 = -2005139386;
      v17 = 336LL;
    }
    else
    {
      if ( *((_QWORD *)a2 + 3) <= 0x2FAF080uLL )
      {
        goto LABEL_33;
      }
      v8 = -2005139379;
      v17 = 343LL;
    }
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceexclusive.cpp",
      (const char *)v8);
    if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v15);
    }
    goto LABEL_14;
  }
  if ( !v16 )
  {
    v8 = -2005139379;
    v17 = 315LL;
    goto LABEL_25;
  }
  if ( v16 < *((_QWORD *)this + 46) || v16 > 50000000 )
  {
    v8 = -2005139386;
    v17 = 318LL;
    goto LABEL_25;
  }
  if ( v16 != *((_QWORD *)a2 + 3) )
  {
    v8 = -2005139371;
    v17 = 321LL;
    goto LABEL_25;
  }
LABEL_33:
  v13 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v21 + 48LL))(v21, v15);
  v8 = v13;
  if ( v13 < 0 )
  {
    v14 = 352LL;
    goto LABEL_13;
  }
  *((_DWORD *)a5 + 236) = 2;
  v22 = 0LL;
  wil::com_query_to<IAudioDeviceEndpoint2,wil::com_ptr_t<IAudioDeviceEndpoint,wil::err_exception_policy> &>(
    &v21,
    (__int64)&v22);
  if ( v22 )
  {
    v18 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v22 + 64LL))(v22, (char *)a5 + 24);
    v8 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        361LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceexclusive.cpp",
        (const char *)(unsigned int)v18);
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v22);
LABEL_14:
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v21);
      if ( this != (CSystemAudioDeviceExclusive *)-184LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
      }
      goto LABEL_49;
    }
  }
  if ( *(_DWORD *)a2 )
  {
    v19 = GUID_1fe45ed3_b842_4cf2_8df6_43e3d6d10e64;
  }
  else
  {
    v19 = GUID_20404060_f24f_4f89_84c6_8af80b0a17cb;
  }
  *(GUID *)a5 = v19;
  *((_DWORD *)a5 + 234) = 1;
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v22);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v21);
  if ( this != (CSystemAudioDeviceExclusive *)-184LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return 0LL;
}
