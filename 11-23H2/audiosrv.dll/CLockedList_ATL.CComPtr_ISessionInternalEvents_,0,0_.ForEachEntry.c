/*
 * XREFs of ?ForEachEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 * Callers:
 *     ?AddStream@CAudioSession@@UEAAJPEAVCAudioStream@@@Z
 *     ?Disconnect@CAudioSession@@UEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 *     ?DisconnectStreamList@CAudioSession@@AEAAJXZ
 *     ?NewState@CAudioSession@@MEAAXW4_AudioSessionState@@@Z
 *     ?RemoveStream@CAudioSession@@QEAAJPEAVCAudioStream@@_N@Z
 *     ?SetDisplayName@CAudioSession@@UEAAJPEBGPEBU_GUID@@_N@Z
 *     ?SetGroupingParamInternal@CAudioSession@@UEAAJPEBU_GUID@@0@Z
 *     ?SetIconPath@CAudioSession@@UEAAJPEBGPEBU_GUID@@@Z
 *     ?StartStream@CAudioSession@@UEAAJPEAVCAudioStream@@@Z
 *     ?StopStream@CAudioSession@@UEAAJPEAVCAudioStream@@@Z
 *     _lambda_35a99e81c10ac42a3cc1e4a4d339e353_::operator()
 * Callees:
 *     ??$_Assign_range@PEAULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@@?$vector@ULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@@std@@@std@@AEAAXPEAULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@0Uforward_iterator_tag@1@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::ForEachEntry(
        LPCRITICAL_SECTION lpCriticalSection,
        void (__fastcall ***a2)(_QWORD, void **))
{
  __int64 v4; // rbx
  __int64 *v5; // rdi
  void **i; // rsi
  __int64 *j; // rsi
  void (__fastcall *v9)(_QWORD, void **); // r12
  void *v10; // rcx
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]
  void *v13; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v11 = 0LL;
  v4 = 0LL;
  v12 = 0LL;
  EnterCriticalSection(lpCriticalSection);
  v13 = lpCriticalSection;
  if ( &v11 != (__int128 *)&lpCriticalSection[1] )
  {
    std::vector<CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::LockedListEntry,std::allocator<CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::LockedListEntry>>::_Assign_range<CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::LockedListEntry *>(
      (__int64)&v11,
      (__int64)lpCriticalSection[1].DebugInfo,
      *(__int64 **)&lpCriticalSection[1].LockCount);
    v4 = v12;
  }
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  v5 = (__int64 *)v11;
  for ( i = (void **)v11; i != *((void ***)&v11 + 1); i += 2 )
  {
    v9 = **a2;
    v10 = *i;
    v13 = v10;
    if ( v10 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    v9(a2, &v13);
  }
  if ( v5 )
  {
    for ( j = v5; j != *((__int64 **)&v11 + 1); j += 2 )
    {
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(j);
    }
    v14 = (v4 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF0uLL;
    v13 = v5;
    if ( v14 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v13, &v14);
      v5 = (__int64 *)v13;
    }
    operator delete(v5);
  }
  return 0LL;
}
