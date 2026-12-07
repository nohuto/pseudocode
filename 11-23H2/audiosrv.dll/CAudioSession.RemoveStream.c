/*
 * XREFs of ?RemoveStream@CAudioSession@@QEAAJPEAVCAudioStream@@_N@Z
 * Callers:
 *     ??1CVADServer@@UEAA@XZ
 *     ?DestroyStream@CVADServer@@UEAAJ_K@Z
 *     ?DisconnectStreamList@CAudioSession@@AEAAJXZ
 *     wil::details::lambda_call__lambda_3536bcdc4a42b08960a322f6b0b186f2___::_lambda_call__lambda_3536bcdc4a42b08960a322f6b0b186f2___
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CloseAudioHandle@CAudioStream@@QEAAJXZ
 *     ?erase@?$vector@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@2@@Z
 *     ?ForEachEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?PostStateCheckExpirationWork@CAudioSession@@AEAAXXZ
 *     ?reset@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     WPP_SF_d
 *     WPP_SF_qq
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAudioSession::RemoveStream(CAudioSession *this, struct CAudioStream *a2, char a3)
{
  struct CAudioStream *v6; // rbx
  __int64 *i; // rdi
  int v8; // r9d
  __int64 *j; // rdi
  void (__fastcall **v11[11])(_QWORD, void **); // [rsp+30h] [rbp-58h] BYREF
  struct CAudioStream *v12; // [rsp+90h] [rbp+8h] BYREF
  __int64 *v13; // [rsp+98h] [rbp+10h] BYREF

  v6 = 0LL;
  v12 = 0LL;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_qq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x31u,
      (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
      this,
      a2);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  for ( i = (__int64 *)*((_QWORD *)this + 14); i != *((__int64 **)this + 15) && (struct CAudioStream *)*i != a2; ++i )
  {
    ;
  }
  if ( i != *((__int64 **)this + 15) )
  {
    v6 = (struct CAudioStream *)*i;
    v12 = v6;
    if ( v6 )
    {
      (*(void (__fastcall **)(struct CAudioStream *))(*(_QWORD *)v6 + 8LL))(v6);
    }
    std::vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>::erase((__int64)this + 112, &v13, i);
  }
  if ( this != (CAudioSession *)-64LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  }
  if ( !v6 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    for ( j = (__int64 *)*((_QWORD *)this + 22); j != *((__int64 **)this + 23) && (struct CAudioStream *)*j != a2; ++j )
    {
      ;
    }
    if ( j != *((__int64 **)this + 23) )
    {
      v6 = (struct CAudioStream *)*j;
      v12 = v6;
      if ( v6 )
      {
        (*(void (__fastcall **)(struct CAudioStream *))(*(_QWORD *)v6 + 8LL))(v6);
      }
      std::vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>::erase((__int64)this + 176, &v13, j);
    }
    if ( this != (CAudioSession *)-136LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    }
  }
  (*(void (__fastcall **)(struct CAudioStream *))(*(_QWORD *)a2 + 72LL))(a2);
  if ( v6 )
  {
    if ( *((_BYTE *)v6 + 256) )
    {
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"AudioSrv.dll", 0, 0, 1);
    }
    v8 = *((_DWORD *)this + 26) - 1;
    *((_DWORD *)this + 26) = v8;
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
        v8);
    }
    if ( a3 )
    {
      (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 8LL))(this);
      v11[0] = (void (__fastcall **)(_QWORD, void **))&CAudioStreamDestroy::`vftable';
      v11[1] = (void (__fastcall **)(_QWORD, void **))this;
      v11[2] = (void (__fastcall **)(_QWORD, void **))v6;
      CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::ForEachEntry((LPCRITICAL_SECTION)((char *)this + 432), v11);
      (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 16LL))(this);
    }
    CAudioStream::CloseAudioHandle(v6);
    *((_QWORD *)v6 + 8) = 0LL;
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::reset((__int64 *)&v12);
    CAudioSession::PostStateCheckExpirationWork(this);
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v12);
  return 0LL;
}
