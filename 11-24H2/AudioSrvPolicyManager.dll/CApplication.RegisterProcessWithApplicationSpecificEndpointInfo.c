/*
 * XREFs of ?RegisterProcessWithApplicationSpecificEndpointInfo@CApplication@@QEAAJPEAVCProcess@@@Z
 * Callers:
 *     ?LinkProcess@CApplication@@QEAAJPEAVCProcess@@@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Try_emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIApplicationSpecificEndpointInfo@@Uerr_returncode_policy@wil@@@wil@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIApplicationSpecificEndpointInfo@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIApplicationSpecificEndpointInfo@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0ApplicationSpecificEndpointInfo@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioSessionPropertyStore@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Deallocate_for_capacity@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXAEAV?$allocator@G@2@QEAG_K@Z
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     ?GetApplicationName@ApplicationSpecificEndpointInfo@@SAPEBGPEAUIAudioProcess@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@ApplicationSpecificEndpointInfo@@QEAAJPEAUIAudioProcess@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall CApplication::RegisterProcessWithApplicationSpecificEndpointInfo(
        CApplication *this,
        struct CProcess *a2)
{
  const unsigned __int16 *ApplicationName; // rbx
  _RTL_CRITICAL_SECTION *v5; // r14
  unsigned __int64 v6; // r8
  __int64 v7; // rsi
  __int64 v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax
  int v10; // edi
  _RTL_CRITICAL_SECTION *v11; // rbx
  int v13; // eax
  unsigned int v14; // ebx
  int v15[2]; // [rsp+20h] [rbp-88h] BYREF
  _RTL_CRITICAL_SECTION *v16[3]; // [rsp+28h] [rbp-80h] BYREF
  _BYTE v17[16]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v18; // [rsp+50h] [rbp-58h] BYREF
  __m128i si128; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  ApplicationName = ApplicationSpecificEndpointInfo::GetApplicationName(a2);
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v16[0] = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  v18 = 0LL;
  si128 = 0LL;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( ApplicationName[v6] );
  std::wstring::_Construct<1,unsigned short const *>(&v18, ApplicationName, v6);
  v7 = *(_QWORD *)std::map<std::wstring,wil::com_ptr_t<IApplicationSpecificEndpointInfo,wil::err_returncode_policy>>::_Try_emplace<std::wstring,>(
                    (__int64 *)this + 88,
                    (__int64)v17,
                    &v18);
  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)&v18) )
  {
    std::wstring::_Deallocate_for_capacity(v8, (void *)v18, si128.m128i_i64[1]);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v18) = 0;
  if ( *(_QWORD *)(v7 + 64) )
  {
    goto LABEL_16;
  }
  *(_QWORD *)(v7 + 64) = 0LL;
  v9 = (_RTL_CRITICAL_SECTION *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)v15 = v9;
  v16[2] = v9;
  if ( !v9 )
  {
    v10 = -2147024882;
    goto LABEL_13;
  }
  v11 = (_RTL_CRITICAL_SECTION *)ApplicationSpecificEndpointInfo::ApplicationSpecificEndpointInfo((ApplicationSpecificEndpointInfo *)v9);
  v16[1] = v11;
  *(_QWORD *)v15 = 0LL;
  v10 = ApplicationSpecificEndpointInfo::RuntimeClassInitialize((void **)&v11->DebugInfo, a2);
  if ( v10 < 0 )
  {
    if ( v11 )
    {
      ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v11->DebugInfo->ProcessLocksList.Flink)(v11);
    }
    Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>((void **)v15);
    goto LABEL_13;
  }
  v10 = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *, GUID *, __int64))v11->DebugInfo->Type)(
          v11,
          &GUID_21cc96a8_b1ca_4369_9b14_88ae80a3abd0,
          v7 + 64);
  ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v11->DebugInfo->ProcessLocksList.Flink)(v11);
  Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>((void **)v15);
  if ( v10 >= 0 )
  {
LABEL_16:
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v7 + 64) + 64LL))(
            *(_QWORD *)(v7 + 64),
            *((unsigned int *)a2 + 40));
    v14 = v13;
    if ( v13 >= 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(v16);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2492LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
        (const char *)(unsigned int)v13);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(v16);
      return v14;
    }
  }
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2489LL,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
    (const char *)(unsigned int)v10);
  if ( v5 )
  {
    LeaveCriticalSection(v5);
  }
  return (unsigned int)v10;
}
