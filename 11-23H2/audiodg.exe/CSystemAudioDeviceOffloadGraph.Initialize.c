/*
 * XREFs of ?Initialize@CSystemAudioDeviceOffloadGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 *     ?ActivateEndpoint@CSystemAudioDeviceBase@@IEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@@Z
 *     ?AEWMILOG_PERFORMANCE@@YAXKPEAXEE_K1@Z
 *     ?Initialize@CSystemAudioDeviceSharedBase@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::lambda_call__lambda_65baa50bbd285fe823981d87cd7a012a___::_lambda_call__lambda_65baa50bbd285fe823981d87cd7a012a___
 *     wil::details::lambda_call__lambda_8116e228c464d674522700d2485c4173___::_lambda_call__lambda_8116e228c464d674522700d2485c4173___
 *     wil::details::lambda_call__lambda_f709ffcc2f89bfe7a31af6892892e071___::_lambda_call__lambda_f709ffcc2f89bfe7a31af6892892e071___
 *     WPP_SF_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSystemAudioDeviceOffloadGraph::Initialize(
        CSystemAudioDeviceOffloadGraph *this,
        struct AUDIO_DEVICE_PIPE_DESCRIPTOR *a2,
        struct IUnknown *a3,
        int a4)
{
  GUID v7; // xmm0
  struct AUDIO_DEVICE_PIPE_DESCRIPTOR *v8; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  void *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  void *v25; // rdx
  __int64 v26; // r8
  _BYTE v27[8]; // [rsp+30h] [rbp-39h] BYREF
  struct AUDIO_DEVICE_PIPE_DESCRIPTOR *v28; // [rsp+38h] [rbp-31h] BYREF
  struct AUDIO_DEVICE_PIPE_DESCRIPTOR **v29; // [rsp+40h] [rbp-29h] BYREF
  char v30; // [rsp+48h] [rbp-21h]
  CSystemAudioDeviceOffloadGraph *v31; // [rsp+50h] [rbp-19h] BYREF
  char v32; // [rsp+58h] [rbp-11h]
  GUID v33; // [rsp+60h] [rbp-9h] BYREF
  GUID ActivityId; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v28 = a2;
  v27[1] = 1;
  v31 = this;
  v32 = 1;
  v7 = *(GUID *)((char *)a2 + 148);
  *(GUID *)((char *)this + 248) = v7;
  v33 = v7;
  ActivityId = v7;
  EtwEventActivityIdControl(4u, &ActivityId);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  *((_DWORD *)this + 56) = a4;
  v8 = v28;
  *((_DWORD *)this + 60) = *((_DWORD *)v28 + 34);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_73715f9ee22d38db1d35d5de395f8c05_Traceguids);
    v8 = v28;
  }
  v9 = CSystemAudioDeviceBase::ActivateEndpoint(this, v8);
  v10 = v9;
  if ( v9 == -2005139389
    || v9 == -2005139364
    || v9 == -2005139363
    || v9 == -2005139362
    || v9 == -2005139361
    || v9 == -2005139360 )
  {
    v10 = -2005139370;
    v11 = 2289827926LL;
    v12 = 70LL;
    goto LABEL_27;
  }
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 71LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceoffloadgraph.cpp",
      (const char *)v11);
    goto LABEL_28;
  }
  v13 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 29))(
          *((_QWORD *)this + 29),
          &GUID_64f1dd49_71ca_4281_8672_3a9eddd1d0b6,
          (char *)this + 448);
  v10 = v13;
  if ( v13 < 0 )
  {
    v11 = (unsigned int)v13;
    v12 = 75LL;
    goto LABEL_27;
  }
  v14 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 29))(
          *((_QWORD *)this + 29),
          &GUID_dfe21355_5ec2_40e0_8d6b_710ac3c00249,
          (char *)this + 456);
  v10 = v14;
  if ( v14 < 0 )
  {
    v11 = (unsigned int)v14;
    v12 = 77LL;
    goto LABEL_27;
  }
  v15 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 29))(
          *((_QWORD *)this + 29),
          &GUID_e1546dce_9dd1_418b_9ab2_348ced161c86,
          (char *)this + 464);
  v10 = v15;
  if ( v15 < 0 )
  {
    v11 = (unsigned int)v15;
    v12 = 79LL;
    goto LABEL_27;
  }
  v16 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 29))(
          *((_QWORD *)this + 29),
          &GUID_076a6922_d802_4f83_baf6_409d9ca11bfe,
          (char *)this + 472);
  v10 = v16;
  if ( v16 < 0 )
  {
    v11 = (unsigned int)v16;
    v12 = 81LL;
    goto LABEL_27;
  }
  v17 = *((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)v28 + 8) = v17;
  v29 = &v28;
  v30 = 1;
  v18 = CSystemAudioDeviceSharedBase::Initialize(this, v28, a3, a4);
  v10 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      94LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceoffloadgraph.cpp",
      (const char *)(unsigned int)v18);
    wil::details::lambda_call__lambda_65baa50bbd285fe823981d87cd7a012a___::_lambda_call__lambda_65baa50bbd285fe823981d87cd7a012a___(&v29);
LABEL_28:
    if ( this != (CSystemAudioDeviceOffloadGraph *)-184LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
    }
    TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter(&v33);
    wil::details::lambda_call__lambda_8116e228c464d674522700d2485c4173___::_lambda_call__lambda_8116e228c464d674522700d2485c4173___((__int64)&v31);
    wil::details::lambda_call__lambda_f709ffcc2f89bfe7a31af6892892e071___::_lambda_call__lambda_f709ffcc2f89bfe7a31af6892892e071___(
      (__int64)v27,
      v25,
      v26);
    return v10;
  }
  v29 = (struct AUDIO_DEVICE_PIPE_DESCRIPTOR **)*((_QWORD *)v28 + 8);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v29);
  if ( this != (CSystemAudioDeviceOffloadGraph *)-184LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  AEWMILOG_PERFORMANCE(v20, v19, v21, 10);
  PublishDeviceGraphWnfState(v23, v22);
  return 0LL;
}
