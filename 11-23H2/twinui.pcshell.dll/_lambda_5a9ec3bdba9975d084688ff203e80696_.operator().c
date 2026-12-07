/*
 * XREFs of _lambda_5a9ec3bdba9975d084688ff203e80696_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a9ec3bdba9975d084688ff203e80696___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$emplace@AEBI@?$_Hash@V?$_Uset_traits@IV?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@I@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@I@std@@@std@@@std@@_N@1@AEBI@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AnimateInputViewForSizeOrModeChange@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@_NPEBUtagRECT@@W4AnimationType@@PEBG@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 *     ?InitializeViewInfosIfNeeded@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPrimaryViewId@TouchKeyboardExperienceManager@@AEAAXI@Z
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?stoul@std@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?WatchCurrentThread@TouchKeyboardExperienceTelemetryLogger@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetViewTypeFromInputKind
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall lambda_5a9ec3bdba9975d084688ff203e80696_::operator()(Microsoft::WRL::WeakRef *this)
{
  unsigned int v2; // edi
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  __int64 v5; // rax
  char *v6; // rcx
  wchar_t *v7; // rax
  wchar_t *v8; // rdx
  __int64 v9; // r8
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  wchar_t *v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // eax
  int v17; // r14d
  RTL_SRWLOCK *v18; // rsi
  int v19; // eax
  int v20; // ebx
  __int64 v21; // rdx
  std::_Ref_count_base *v22; // rcx
  std::_Ref_count_base *v23; // rcx
  int v24; // eax
  wchar_t *v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rax
  char v28; // bl
  int v29; // eax
  __int64 v30; // rsi
  __int64 v31; // rcx
  int ViewInfo; // eax
  int v33; // ecx
  int v34; // eax
  __int64 v35; // rbx
  int v36; // eax
  __int64 v38; // [rsp+38h] [rbp-D0h] BYREF
  struct IInspectable *v39; // [rsp+40h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v40; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v41; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v42; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v43[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v44[80]; // [rsp+88h] [rbp-80h] BYREF
  struct tagRECT v45; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v46[32]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  TouchKeyboardExperienceTelemetryLogger::WatchCurrentThread(
    (wil::ActivityThreadWatcher *)v44,
    "OnInputAppPropertyChangedQueuedTask");
  v2 = 0;
  v39 = 0LL;
  v3 = Microsoft::WRL::WeakRef::As<IInspectable>(this, &v39);
  v4 = retaddr;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5804LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( !v39 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed((__int64)v4);
    goto LABEL_42;
  }
  v5 = std::wstring::find((_QWORD *)this + 2, L"ViewIdForInputKind:", 0LL);
  v6 = (char *)this + 16;
  if ( v5 == -1 )
  {
    LOBYTE(v24) = std::wstring::compare(v6, (char *)L"KeyboardLayoutChangePending");
    if ( v24 )
    {
      goto LABEL_42;
    }
    v27 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v27 + 616) != 1 )
    {
      goto LABEL_42;
    }
    v28 = *(_BYTE *)(v27 + 944);
    v29 = std::stoi((wchar_t *)this + 24, v25, v26);
    v30 = *((_QWORD *)this + 1);
    *(_BYTE *)(v30 + 944) = v29 == 1;
    if ( !v28 || *(_BYTE *)(v30 + 944) || *(_DWORD *)(v30 + 940) != 2 )
    {
      goto LABEL_42;
    }
    v31 = *(_QWORD *)(v30 + 816);
    if ( v31 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 96LL))(v31);
    }
    v42 = 0LL;
    ViewInfo = TouchKeyboardExperienceManager::FindViewInfo((RTL_SRWLOCK *)v30, *(_DWORD *)(v30 + 612), (__int64 *)&v42);
    v20 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5854LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)ViewInfo);
      v22 = (std::_Ref_count_base *)*((_QWORD *)&v42 + 1);
      goto LABEL_24;
    }
    v33 = 1;
    while ( _InterlockedExchange((volatile __int32 *)(v30 + 840), 1) )
    {
      while ( *(_DWORD *)(v30 + 840) )
      {
        v34 = v33;
        if ( !v33 )
        {
          goto LABEL_32;
        }
        do
        {
          _mm_pause();
          --v34;
        }
        while ( v34 );
        if ( v33 >= 64 )
        {
          v33 = 64;
        }
        else
        {
LABEL_32:
          v33 *= 2;
        }
      }
    }
    v45 = *(struct tagRECT *)(v30 + 844);
    _InterlockedExchange((volatile __int32 *)(v30 + 840), 0);
    v35 = v42;
    if ( (int)TouchKeyboardExperienceManager::AnimateInputViewForSizeOrModeChange(
                v30,
                v42,
                1u,
                &v45,
                *(_DWORD *)(v30 + 948),
                L"LayoutReadyAppProperty") < 0 )
    {
      *(_OWORD *)&v43[1] = *(_OWORD *)(v35 + 120);
      v36 = TouchKeyboardExperienceManager::FireInputPaneShowingEvent(
              (KeyboardHosting::TabTipAdapter **)v30,
              (const struct tagRECT *)*(unsigned int *)(v30 + 612),
              (struct tagRECT *)&v43[1],
              (struct tagRECT *)(v35 + 136));
      if ( v36 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5858LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v36);
      }
      _InterlockedExchange((volatile __int32 *)(v30 + 940), 0);
    }
    v23 = (std::_Ref_count_base *)*((_QWORD *)&v42 + 1);
  }
  else
  {
    v7 = (wchar_t *)std::wstring::substr(v6, (__int64)v46, 0x13uLL, 0xFFFFFFFFFFFFFFFFuLL);
    v10 = std::stoul(v7, v8, v9);
    std::wstring::_Tidy_deallocate((__int64)v46);
    LODWORD(v38) = anonymous_namespace_::GetViewTypeFromInputKind(v10, v11, v12, v13);
    v16 = std::stoul((wchar_t *)this + 24, v14, v15);
    v17 = v16;
    if ( !v10 )
    {
      TouchKeyboardExperienceManager::SetPrimaryViewId(*((TouchKeyboardExperienceManager **)this + 1), v16);
    }
    v41 = 0LL;
    v18 = (RTL_SRWLOCK *)*((_QWORD *)this + 1);
    if ( (int)TouchKeyboardExperienceManager::FindViewInfo(v18, v17, (__int64 *)&v41) < 0 )
    {
      v19 = TouchKeyboardExperienceManager::InitializeViewInfosIfNeeded(v18 + 25);
      v20 = v19;
      if ( v19 < 0 )
      {
        v21 = 5835LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v19);
        v22 = (std::_Ref_count_base *)*((_QWORD *)&v41 + 1);
LABEL_24:
        if ( v22 )
        {
          std::_Ref_count_base::_Decref(v22);
        }
        v2 = v20;
        goto LABEL_42;
      }
      v19 = TouchKeyboardExperienceManager::FindViewInfo(v18, v17, (__int64 *)&v41);
      v20 = v19;
      if ( v19 < 0 )
      {
        v21 = 5836LL;
        goto LABEL_13;
      }
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v18 + 53, &v40);
    std::_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>::emplace<unsigned int const &>(
      (_QWORD *)(v41 + 40),
      (__int64)v46,
      (unsigned __int8 *)&v38);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v40);
    v23 = (std::_Ref_count_base *)*((_QWORD *)&v41 + 1);
  }
  if ( v23 )
  {
    std::_Ref_count_base::_Decref(v23);
  }
LABEL_42:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v39);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v44);
  return v2;
}
