/*
 * XREFs of ?Disconnect@CAudioSessionManager@@QEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 * Callers:
 *     ?DisconnectHelper@CPolicyConfig@@SAXPEBG@Z
 *     ?ProcessDeviceInternal@CAudioSrv@@AEAAXPEBG@Z
 *     ?RefreshStreamsOnDevice@CBtAudioResourceManagerBase@@IEAAJW4ReconnectSaDeviceOptions@1@@Z
 *     ?RetryGetSaDeviceForExclusive@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUISaDeviceResourceManager@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEAV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAVCAudioSessionManager@@PEAPEAUISaDeviceProxy@@@Z
 *     ?SetEndpointVisibilityImpl@CPolicyConfig@@QEAAJPEBGHK@Z
 *     std::_Func_impl_no_alloc__lambda_575e561af4240623508f6fe68ec23261__long_wil::com_ptr_t_CEndpointStore_wil::err_returncode_policy__&_::_Do_call
 *     std::_Func_impl_no_alloc__lambda_ddaf1e9eb7e2eca453b2b4697b517284__long_wil::com_ptr_t_CEndpointStore_wil::err_returncode_policy__&_::_Do_call
 *     wil::details::lambda_call__lambda_92eec2372635fc8216ce32d67db4c3b4___::_lambda_call__lambda_92eec2372635fc8216ce32d67db4c3b4___
 * Callees:
 *     ??$?0V?$allocator@U?$_List_node@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@std@@@?$_Hash@V?$_Umap_traits@VCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@V?$allocator@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@IEAA@AEBV01@AEBV?$allocator@U?$_List_node@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@1@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@0@@Z
 *     ??$_Emplace_reallocate@AEBV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@?$vector@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAV234@AEBV234@@Z
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIStreamGroupProxy@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$unordered_map@VCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@5@V?$allocator@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@@std@@QEAA@XZ
 *     ??1?$_Hash@V?$_Umap_traits@VCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@V?$allocator@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$_Hash@V?$_Umap_traits@VCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@V?$allocator@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?clear@?$_Hash@V?$_Umap_traits@VCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@V?$allocator@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnregisterInternalAudioSessionNotificationClients@CAudioSessionManager@@AEAAXPEAVCAudioSession@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CAudioSessionManager::Disconnect(_RTL_CRITICAL_SECTION *a1, unsigned int a2, char a3)
{
  char v3; // r13
  unsigned int v4; // r12d
  _RTL_CRITICAL_SECTION *v5; // r15
  const wchar_t *v6; // rax
  __int64 v7; // r10
  __int64 *v8; // r14
  __int64 v9; // rdi
  const unsigned __int16 *v10; // rax
  CEndpointStoreCache *v11; // rcx
  int EndpointStore; // eax
  unsigned int v13; // ebx
  _QWORD *SpinCount; // rbx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // r13
  __int64 *v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  void (__fastcall *v21)(__int64, __int64); // r9
  __int64 *v22; // rdx
  __int64 v23; // r8
  __int64 **v24; // rdi
  __int64 **i; // rbx
  __int64 v26; // r8
  __int64 **v27; // rdi
  __int64 **j; // rbx
  __int64 v29; // rdx
  __int64 *v30; // rbx
  __int64 *v31; // rdi
  __int64 v32; // r15
  __int64 v33; // rdx
  void (__fastcall *v34)(__int64, __int64); // r8
  __int64 v35; // r9
  __int64 (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-118h] BYREF
  __int128 v37; // [rsp+28h] [rbp-110h] BYREF
  __int64 *v38; // [rsp+38h] [rbp-100h]
  struct CEndpointStore *v39; // [rsp+40h] [rbp-F8h] BYREF
  _QWORD *v40; // [rsp+48h] [rbp-F0h]
  _RTL_CRITICAL_SECTION_DEBUG *v41; // [rsp+50h] [rbp-E8h]
  _RTL_CRITICAL_SECTION *v42; // [rsp+58h] [rbp-E0h]
  _RTL_CRITICAL_SECTION *v43; // [rsp+60h] [rbp-D8h] BYREF
  _RTL_CRITICAL_SECTION *v44; // [rsp+68h] [rbp-D0h]
  _RTL_CRITICAL_SECTION *v45; // [rsp+70h] [rbp-C8h]
  __int64 v46; // [rsp+80h] [rbp-B8h] BYREF
  __int64 **v47; // [rsp+88h] [rbp-B0h]
  char v48[8]; // [rsp+C0h] [rbp-78h] BYREF
  __int64 **v49; // [rsp+C8h] [rbp-70h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]
  _RTL_CRITICAL_SECTION *p_LockCount; // [rsp+140h] [rbp+8h] BYREF
  unsigned int v52; // [rsp+148h] [rbp+10h]
  char v53; // [rsp+150h] [rbp+18h]
  __int64 v54; // [rsp+158h] [rbp+20h] BYREF

  v53 = a3;
  v52 = a2;
  p_LockCount = a1;
  v3 = a3;
  v4 = a2;
  v5 = a1;
  v44 = a1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v6 = (const wchar_t *)std::wstring::c_str((__int64)&a1[6]);
    WPP_SF_S(*(_QWORD *)(v7 + 16), 0x22u, (__int64)&WPP_6f181c7b59e83bafd9562847cfe5bc37_Traceguids, v6);
  }
  v37 = 0LL;
  v8 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v9 = (__int64)&v5[6];
  v42 = v5 + 6;
  v45 = v5 + 6;
  v10 = (const unsigned __int16 *)std::wstring::c_str((__int64)&v5[6]);
  EndpointStore = CEndpointStoreCache::GetEndpointStore(v11, v10, &v39);
  v13 = EndpointStore;
  if ( EndpointStore >= 0 )
  {
    if ( v4 == 1 || v4 == 6 )
    {
      v17 = (__int64 *)*((_QWORD *)&v37 + 1);
    }
    else
    {
      EnterCriticalSection((_RTL_CRITICAL_SECTION *)((char *)v5 + 112));
      v43 = (_RTL_CRITICAL_SECTION *)((char *)v5 + 112);
      SpinCount = (_QWORD *)v5[3].SpinCount;
      DebugInfo = v5[4].DebugInfo;
      v41 = DebugInfo;
      v17 = (__int64 *)*((_QWORD *)&v37 + 1);
      while ( 1 )
      {
        v40 = SpinCount;
        if ( SpinCount == (_QWORD *)DebugInfo )
        {
          break;
        }
        v36 = 0LL;
        if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(SpinCount, (__int64 *)&v36) >= 0 && v36 )
        {
          v54 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IInspectable>::As<IStreamGroupProxy>(&v36, &v54) >= 0 )
          {
            v19 = std::wstring::c_str(v9, v18, v54, *(_QWORD *)(*(_QWORD *)v54 + 376LL));
            v21(v20, v19);
            if ( v17 == v8 )
            {
              try
              {
                std::vector<Microsoft::WRL::ComPtr<IStreamGroupProxy>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<IStreamGroupProxy> const &>(
                  (__int64 *)&v37,
                  (__int64)v17,
                  &v54);
                v8 = v38;
                v17 = (__int64 *)*((_QWORD *)&v37 + 1);
              }
              catch ( std::bad_alloc )
              {
                v5 = p_LockCount;
                v4 = v52;
                v8 = v38;
                v17 = (__int64 *)*((_QWORD *)&v37 + 1);
                SpinCount = v40;
                DebugInfo = v41;
                v9 = (__int64)v42;
              }
            }
            else
            {
              *v17 = v54;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v17++);
              *((_QWORD *)&v37 + 1) = v17;
            }
          }
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v54);
        }
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v36);
        ++SpinCount;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v43);
      v3 = v53;
    }
    std::unordered_map<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>::unordered_map<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>((__int64)&v46);
    EnterCriticalSection((LPCRITICAL_SECTION)&v5->LockCount);
    p_LockCount = (_RTL_CRITICAL_SECTION *)&v5->LockCount;
    v22 = (__int64 *)&v44[1].LockCount;
    if ( v4 == 1 )
    {
      std::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>::operator=(
        &v46,
        v22);
      v24 = v47;
      for ( i = (__int64 **)*v47; i != v24; i = (__int64 **)*i )
      {
        LOBYTE(v23) = v3;
        (*(void (__fastcall **)(__int64 *, __int64, __int64))(*i[12] + 72))(i[12], 1LL, v23);
        CAudioSessionManager::UnregisterInternalAudioSessionNotificationClients(
          (CAudioSessionManager *)v5,
          (struct CAudioSession *)i[12]);
      }
    }
    else
    {
      std::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>(
        (__int64)v48,
        (__int64)v22);
      v27 = v49;
      for ( j = (__int64 **)*v49; j != v27; j = (__int64 **)*j )
      {
        LOBYTE(v26) = v3;
        (*(void (__fastcall **)(__int64 *, _QWORD, __int64))(*j[12] + 72))(j[12], v4, v26);
      }
      std::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>::~_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>((__int64)v48);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&p_LockCount);
    std::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>::clear(&v46);
    if ( v4 == 1 || v4 == 6 )
    {
      v30 = (__int64 *)v37;
    }
    else
    {
      v30 = (__int64 *)v37;
      v31 = (__int64 *)v37;
      if ( (__int64 *)v37 != v17 )
      {
        v32 = (__int64)v45;
        do
        {
          v33 = std::wstring::c_str(v32, v29, *(_QWORD *)(*(_QWORD *)*v31 + 384LL));
          v34(v35, v33);
          ++v31;
        }
        while ( v31 != v17 );
      }
    }
    std::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>::~_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>((__int64)&v46);
    wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v39);
    if ( v30 )
    {
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(v30, v17);
      std::_Deallocate<16,0>(
        (char *)v30,
        (const struct std::nothrow_t *)(((char *)v8 - (char *)v30) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1048LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)(unsigned int)EndpointStore);
    wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v39);
    return v13;
  }
}
