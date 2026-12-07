/*
 * XREFs of ?CloseAudioHandle@CAudioStream@@QEAAJXZ
 * Callers:
 *     ?RemoveStream@CAudioSession@@QEAAJPEAVCAudioStream@@_N@Z
 *     wil::details::lambda_call__lambda_192e387dcf8e46dd73c68c7fa6747328___::_lambda_call__lambda_192e387dcf8e46dd73c68c7fa6747328___
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$com_ptr_t@UISubmixProxy@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIVolumeStrip@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioStream::CloseAudioHandle(CAudioStream *this)
{
  __int64 v2; // rsi
  __int64 (__fastcall *v3)(__int64, __int64 *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  void *v7; // rdx
  wil::details *v8; // rcx
  int v10; // eax
  void *v11; // rdx
  wil::details *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 35) == 2 )
  {
    wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset((__int64 *)this + 23);
    wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset((__int64 *)this + 24);
    wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset((__int64 *)this + 25);
  }
  v2 = *((_QWORD *)this + 72);
  if ( v2 )
  {
    v14 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 96LL);
    wil::com_ptr_t<ISubmixProxy,wil::err_returncode_policy>::reset(&v14);
    v4 = v3(v2, &v14);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        290LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
        (const char *)(unsigned int)v4);
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(struct IAudioResourceManager *, __int64, unsigned __int64))(*(_QWORD *)g_AudioResourceManager
                                                                                                + 32LL))(
             g_AudioResourceManager,
             v14,
             ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
      v5 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          292LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
          (const char *)(unsigned int)v6);
      }
      v8 = (wil::details *)*((_QWORD *)this + 50);
      if ( v8 )
      {
        wil::details::SetEvent(v8, v7);
      }
    }
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v14);
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(struct IAudioResourceManager *, _QWORD, unsigned __int64))(*(_QWORD *)g_AudioResourceManager
                                                                                              + 32LL))(
            g_AudioResourceManager,
            *((_QWORD *)this + 7),
            ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        303LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
        (const char *)(unsigned int)v10);
    }
    v12 = (wil::details *)*((_QWORD *)this + 50);
    if ( v12 )
    {
      wil::details::SetEvent(v12, v11);
    }
  }
  return v5;
}
