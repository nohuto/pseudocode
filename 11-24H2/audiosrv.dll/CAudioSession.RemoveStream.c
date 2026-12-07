/*
 * XREFs of ?RemoveStream@CAudioSession@@QEAAJPEAVCAudioStream@@_N@Z
 * Callers:
 *     ??1CVADServer@@UEAA@XZ
 *     ?CreateStream@CVADServer@@UEAAJPEAUIAudioProcess@@W4SYSTEM_AUDIO_STREAM_TYPE@@_J2PEBGPEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?DestroyStream@CVADServer@@UEAAJ_K@Z
 *     ?DisconnectStreamList@CAudioSession@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIAudioStreamVolumeCallback@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?CloseAudioHandle@CAudioStream@@QEAAJXZ
 *     ?erase@?$vector@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@2@@Z
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?PostStateCheckExpirationWork@CAudioSession@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     WPP_SF_d
 *     WPP_SF_qq
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAudioSession::RemoveStream(CAudioSession *this, struct CAudioStream *a2, char a3)
{
  struct CAudioStream *v6; // rbx
  __int64 *i; // rsi
  __int64 *v8; // rbp
  __int64 *j; // rsi
  int v11; // r9d
  void (__fastcall **v12[4])(_QWORD, __int64 *); // [rsp+30h] [rbp-48h] BYREF
  struct CAudioStream *v13; // [rsp+80h] [rbp+8h] BYREF
  __int64 v14; // [rsp+88h] [rbp+10h] BYREF

  v6 = 0LL;
  v13 = 0LL;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_qq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x31u,
      (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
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
    v13 = v6;
    if ( v6 )
    {
      (*(void (__fastcall **)(struct CAudioStream *))(*(_QWORD *)v6 + 8LL))(v6);
    }
    v8 = (__int64 *)*((_QWORD *)this + 15);
    while ( ++i != v8 )
    {
      wil::com_ptr_t<IAudioStreamVolumeCallback,wil::err_returncode_policy>::operator=(i - 1, i);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)(*((_QWORD *)this + 15) - 8LL));
    *((_QWORD *)this + 15) -= 8LL;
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
      wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>::operator=((__int64 *)&v13, j);
      std::vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>::erase((__int64)this + 176, &v14, (__int64)j);
      v6 = v13;
    }
    if ( this != (CAudioSession *)-136LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    }
  }
  (*(void (__fastcall **)(struct CAudioStream *))(*(_QWORD *)a2 + 64LL))(a2);
  if ( v6 )
  {
    if ( *((_BYTE *)v6 + 256) )
    {
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"AudioSrv.dll", 0, 0, 1u);
    }
    v11 = *((_DWORD *)this + 26) - 1;
    *((_DWORD *)this + 26) = v11;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
        v11);
    }
    if ( a3 )
    {
      (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 8LL))(this);
      v12[0] = (void (__fastcall **)(_QWORD, __int64 *))&CAudioStreamDestroy::`vftable';
      v12[1] = (void (__fastcall **)(_QWORD, __int64 *))this;
      v12[2] = (void (__fastcall **)(_QWORD, __int64 *))v6;
      CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::ForEachEntry(
        (LPCRITICAL_SECTION)((char *)this + 432),
        v12);
      (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 16LL))(this);
    }
    CAudioStream::CloseAudioHandle(v6);
    *((_QWORD *)v6 + 8) = 0LL;
    v13 = 0LL;
    (*(void (__fastcall **)(struct CAudioStream *))(*(_QWORD *)v6 + 16LL))(v6);
    CAudioSession::PostStateCheckExpirationWork(this);
  }
  return 0LL;
}
