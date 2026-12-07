/*
 * XREFs of ?CloseAudioHandle@CAudioStream@@QEAAJXZ
 * Callers:
 *     ?CreateStream@CVADServer@@UEAAJPEAUIAudioProcess@@W4SYSTEM_AUDIO_STREAM_TYPE@@_J2PEBGPEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?RemoveStream@CAudioSession@@QEAAJPEAVCAudioStream@@_N@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioStream::CloseAudioHandle(CAudioStream *this)
{
  int v2; // eax
  void *v3; // rdx
  unsigned int v4; // edi
  wil::details *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 35) == 2 )
  {
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)this + 23);
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)this + 24);
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)this + 25);
  }
  v2 = (*(__int64 (__fastcall **)(struct IAudioResourceManager *, unsigned __int64))(*(_QWORD *)g_AudioResourceManager
                                                                                   + 32LL))(
         g_AudioResourceManager,
         ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
  v4 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      291LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)(unsigned int)v2);
  }
  v5 = (wil::details *)*((_QWORD *)this + 50);
  if ( v5 )
  {
    wil::details::SetEvent(v5, v3);
  }
  return v4;
}
