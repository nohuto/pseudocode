/*
 * XREFs of ?StopStream@CAudioSession@@UEAAJPEAVCAudioStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAudioStreamStateChanged@@QEAA@PEAVCAudioSession@@W4_AudioStreamState@@1PEAVCAudioStream@@PEBG@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ForEachEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?Stop@CAudioStream@@QEAAJXZ
 *     ?UpdateStreamPriority@CAudioStream@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSession::StopStream(CAudioSession *this, struct CAudioStream *a2)
{
  CAudioStream *v4; // rbx
  _RTL_CRITICAL_SECTION *v5; // rdi
  struct CAudioStream **i; // rax
  bool v7; // zf
  int updated; // eax
  void (__fastcall ***v9)(_QWORD, void **); // rax
  struct CAudioStream **v11; // rcx
  struct CAudioStream **j; // rax
  CAudioStream *v13; // rbx
  void (__fastcall ***v14)(_QWORD, void **); // rax
  int v15; // eax
  _BYTE v16[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  CAudioStream *v18; // [rsp+70h] [rbp+8h] BYREF

  v4 = 0LL;
  v18 = 0LL;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  for ( i = (struct CAudioStream **)*((_QWORD *)this + 14); i != *((struct CAudioStream ***)this + 15) && *i != a2; ++i )
  {
    ;
  }
  if ( i != *((struct CAudioStream ***)this + 15) )
  {
    v4 = *i;
    v18 = v4;
    if ( v4 )
    {
      (*(void (__fastcall **)(CAudioStream *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    CAudioStream::Stop(v4);
    v7 = (*((_DWORD *)this + 50))-- == 1;
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Eu,
          (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
          0);
      }
      (*(void (__fastcall **)(CAudioSession *, _QWORD))(*(_QWORD *)this + 56LL))(this, 0LL);
    }
    updated = CAudioStream::UpdateStreamPriority(v4);
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2843LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)updated);
    }
  }
  if ( v5 )
  {
    LeaveCriticalSection(v5);
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 8LL))(this);
    v9 = (void (__fastcall ***)(_QWORD, void **))CAudioStreamStateChanged::CAudioStreamStateChanged(
                                                   (__int64)v16,
                                                   (__int64)this,
                                                   1,
                                                   0,
                                                   (__int64)v4,
                                                   (__int64)L"CAudioSession::StopStream: in _Streams");
    CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::ForEachEntry((LPCRITICAL_SECTION)((char *)this + 432), v9);
    (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 16LL))(this);
  }
  else
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Fu, (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids);
    }
    v11 = (struct CAudioStream **)*((_QWORD *)this + 23);
    for ( j = (struct CAudioStream **)*((_QWORD *)this + 22); j != v11 && *j != a2; ++j )
    {
      ;
    }
    if ( j != v11 )
    {
      v13 = *j;
      v18 = v13;
      if ( v13 )
      {
        (*(void (__fastcall **)(CAudioStream *))(*(_QWORD *)v13 + 8LL))(v13);
      }
      CAudioStream::Stop(v13);
      v7 = (*((_DWORD *)this + 50))-- == 1;
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x30u,
            (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
            0);
        }
        (*(void (__fastcall **)(CAudioSession *, _QWORD))(*(_QWORD *)this + 56LL))(this, 0LL);
        (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 8LL))(this);
        v14 = (void (__fastcall ***)(_QWORD, void **))CAudioStreamStateChanged::CAudioStreamStateChanged(
                                                        (__int64)v16,
                                                        (__int64)this,
                                                        1,
                                                        0,
                                                        (__int64)v13,
                                                        (__int64)L"CAudioSession::StopStream: in _DisconnectedStreams");
        CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::ForEachEntry(
          (LPCRITICAL_SECTION)((char *)this + 432),
          v14);
        (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 16LL))(this);
      }
      v15 = CAudioStream::UpdateStreamPriority(v13);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2908LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
          (const char *)(unsigned int)v15);
      }
    }
    if ( this != (CAudioSession *)-136LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    }
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v18);
  return 0LL;
}
