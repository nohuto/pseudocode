/*
 * XREFs of ?InitializePump@CAudioDeviceGraph@@AEAAJPEAVCPipeInstance@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@_N@Z
 * Callers:
 *     ?Initialize@CAudioDeviceGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VAudioDgTelemetryProvider@@@details@wil@@QEAA@XZ
 *     ?GetTail@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     atexit
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAudioDeviceGraph::InitializePump(
        CAudioDeviceGraph *this,
        struct CPipeInstance *a2,
        struct AUDIO_DEVICE_PIPE_DESCRIPTOR *a3,
        unsigned __int8 a4)
{
  int v4; // r14d
  __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // ecx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, __int128 *, __int64); // r14
  __int64 v13; // rdi
  __int128 v14; // xmm6
  int v15; // eax
  __int64 v17; // rdx
  __int64 v18; // rdx
  void (*v19)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+58h] [rbp-28h] BYREF
  __int128 v24; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  BOOL fPending; // [rsp+B8h] [rbp+38h] BYREF

  v4 = a4;
  v7 = **(_QWORD **)(*(_QWORD *)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetTail((__int64)a2 + 16)
                   + 32LL);
  v23 = v7;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v22 = 0LL;
  v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 18))(
         *((_QWORD *)this + 18),
         &GUID_1b8969bf_17f7_48d1_89bc_fccafb532af5,
         &v22);
  v9 = v8;
  if ( v8 < 0 )
  {
    v17 = 1090LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_12;
  }
  v10 = 8;
  if ( (unsigned int)(*((_DWORD *)a3 + 25) - 2) > 1 )
  {
    v10 = 0;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 19) + 24LL))(
         *((_QWORD *)this + 19),
         v10 | (4 * v4) | ((unsigned int)(*((_DWORD *)this + 35) == 0) + 1),
         *((unsigned int *)this + 32),
         v22,
         v7,
         *((_QWORD *)this + 49));
  v9 = v8;
  if ( v8 < 0 )
  {
    v17 = 1103LL;
    goto LABEL_15;
  }
  v20 = 0LL;
  (***((void (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 19))(
    *((_QWORD *)this + 19),
    &GUID_00aa665f_84cd_47e3_9b9a_fbf6e17686eb,
    &v20);
  v11 = v20;
  v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int128 *, __int64))(*(_QWORD *)v20 + 24LL);
  v13 = *((_QWORD *)this + 48);
  v14 = *(_OWORD *)((char *)this + 344);
  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`AudioDgTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    *(_QWORD *)&v24 = &`AudioDgTelemetryProvider::Instance'::`2'::wrapper;
    Context = &qword_1400D06A0;
    qword_1400D06A0 = (__int64)&AudioDgTelemetryProvider::`vftable';
    qword_1400D06B8 = (__int64)&`AudioDgTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_5306e8013c9084f1ba6b78d0c08c093f_::_lambda_invoker_cdecl_);
    DWORD2(v24) = 0;
    wil::details::static_lazy<AudioDgTelemetryProvider>::Completer::~Completer(&v24, v18, v19);
  }
  v24 = v14;
  v15 = v12(v11, *((_QWORD *)Context + 1), &v24, v13);
  v9 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1108LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v15);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v20);
  }
  else
  {
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v20);
    v9 = 0;
  }
LABEL_12:
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v22);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v23);
  return v9;
}
