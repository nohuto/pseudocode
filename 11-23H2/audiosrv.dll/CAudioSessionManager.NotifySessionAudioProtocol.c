/*
 * XREFs of ?NotifySessionAudioProtocol@CAudioSessionManager@@QEAAJKI@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_6f73e997589bdd5d65b7fde1db8b242b__long_wil::com_ptr_t_CEndpointStore_wil::err_returncode_policy__&_::_Do_call
 * Callees:
 *     ??$?0V?$allocator@U?$_List_node@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@std@@@?$_Hash@V?$_Umap_traits@VCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@V?$allocator@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@IEAA@AEBV01@AEBV?$allocator@U?$_List_node@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@1@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAudioSessionInstanceId@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAudioSessionManager::NotifySessionAudioProtocol(CAudioSessionManager *this, int a2, int a3)
{
  _RTL_CRITICAL_SECTION *v7; // rsi
  __int64 v8; // r8
  _QWORD *v9; // rdi
  _QWORD *i; // rbx
  void *v11; // rcx
  _QWORD **v12; // rcx
  _QWORD *v13; // r14
  _DWORD *v14; // rcx
  _QWORD *v15; // rdi
  __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  void *v17; // [rsp+28h] [rbp-38h]
  void *v18; // [rsp+38h] [rbp-28h]
  __int128 v19; // [rsp+40h] [rbp-20h]
  unsigned __int64 v20; // [rsp+80h] [rbp+20h] BYREF
  void *v21; // [rsp+98h] [rbp+38h] BYREF

  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_c22fced76a16385f24e46043528014d7_Traceguids, a2);
  }
  if ( *((_DWORD *)this + 68) != a3 )
  {
    v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
    v20 = (unsigned __int64)this + 8;
    std::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>(
      &v16,
      (__int64)this + 48);
    v9 = v17;
    for ( i = *(_QWORD **)v17; i != v9; i = (_QWORD *)*i )
    {
      v14 = (_DWORD *)i[12];
      if ( v14[161] == a2 )
      {
        LOBYTE(v8) = 1;
        (*(void (__fastcall **)(_DWORD *, __int64, __int64))(*(_QWORD *)v14 + 72LL))(v14, 4LL, v8);
      }
    }
    v11 = v18;
    v20 = 8 * ((__int64)(v19 - (_QWORD)v18) >> 3);
    v21 = v18;
    if ( v20 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v21, &v20);
      v11 = v21;
    }
    operator delete(v11);
    v18 = 0LL;
    v19 = 0LL;
    v12 = (_QWORD **)v17;
    **((_QWORD **)v17 + 1) = 0LL;
    v13 = *v12;
    if ( *v12 )
    {
      do
      {
        v15 = (_QWORD *)*v13;
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(v13 + 12);
        CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)(v13 + 2));
        std::_Deallocate<16,0>(v13, 0x68uLL);
        v13 = v15;
      }
      while ( v15 );
    }
    operator delete(v17);
    if ( v7 )
    {
      LeaveCriticalSection(v7);
    }
  }
  return 0LL;
}
