/*
 * XREFs of ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x1803CDDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180065900 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1-LeaveCriticalSe.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ @ 0x1803CE1A8 (-ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ.c)
 *     ?TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ @ 0x1803CE260 (-TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1803CE6B0 (-_Reserve@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$a.c)
 *     ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ @ 0x1803CE858 (-_Tidy@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SttExperienceManager::RegisterMessageReceivedListener(
        _RTL_CRITICAL_SECTION *this,
        struct SttInternal::IInternalMessageReceivedListener *a2)
{
  char v4; // r15
  ULONG_PTR *p_SpinCount; // rbx
  bool v6; // al
  _RTL_CRITICAL_SECTION_DEBUG *v7; // rcx
  __int64 v8; // rsi
  __int64 *DebugInfo; // rcx
  const char *v10; // r9
  PRTL_CRITICAL_SECTION_DEBUG v11; // rax
  HANDLE *p_OwningThread; // rsi
  int v13; // eax
  unsigned int v14; // ebx
  __int64 i; // rbx
  int v17; // eax
  unsigned int v18; // esi
  __int128 v19; // [rsp+40h] [rbp-48h] BYREF
  ULONG_PTR SpinCount; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  struct SttInternal::IInternalMessageReceivedListener *v22; // [rsp+90h] [rbp+8h] BYREF
  struct SttInternal::IInternalMessageReceivedListener *v23; // [rsp+98h] [rbp+10h]
  _RTL_CRITICAL_SECTION *v24; // [rsp+A0h] [rbp+18h] BYREF

  v23 = a2;
  v22 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v22);
  v4 = 0;
  v19 = 0LL;
  SpinCount = 0LL;
  EnterCriticalSection(this + 5);
  v24 = this + 5;
  p_SpinCount = &this[3].SpinCount;
  v6 = (PRTL_CRITICAL_SECTION_DEBUG)&v22 < this[4].DebugInfo && *p_SpinCount <= (unsigned __int64)&v22;
  try
  {
    v7 = *(_RTL_CRITICAL_SECTION_DEBUG **)&this[4].LockCount;
    if ( v6 )
    {
      v8 = (__int64)((__int64)&v22 - *p_SpinCount) >> 3;
      if ( this[4].DebugInfo == v7 )
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reserve(&this[3].SpinCount);
      DebugInfo = (__int64 *)this[4].DebugInfo;
      *DebugInfo = *(_QWORD *)(*p_SpinCount + 8 * v8);
    }
    else
    {
      if ( this[4].DebugInfo == v7 )
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reserve(&this[3].SpinCount);
      DebugInfo = (__int64 *)this[4].DebugInfo;
      *DebugInfo = (__int64)a2;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(DebugInfo);
    this[4].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((char *)this[4].DebugInfo + 8);
    v11 = this[4].DebugInfo;
  }
  catch ( ... )
  {
    LODWORD(v22) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x31F,
                     (int)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
                     v10);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v24);
    std::vector<StoredMessage>::_Tidy(&v19);
    if ( v23 )
      (*(void (**)(void))(*(_QWORD *)v23 + 16LL))();
    return (unsigned int)v22;
  }
  if ( (__int64)((__int64)v11 - *p_SpinCount) >> 3 == 1 )
  {
    p_OwningThread = &this[4].OwningThread;
    if ( 0xCCCCCCCCCCCCCCCDuLL * (((char *)this[4].LockSemaphore - (char *)this[4].OwningThread) >> 3) )
    {
      v4 = 1;
      SttExperienceManager::ResetHideAndCloseTimers((SttExperienceManager *)&this[-4].SpinCount);
      v13 = SttExperienceManager::TriggerHideAndCloseTimers(&this[-4].SpinCount);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x328,
          (int)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
          (const char *)(unsigned int)v13);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v24);
        std::vector<StoredMessage>::_Tidy(&v19);
        if ( a2 )
          (*(void (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *))(*(_QWORD *)a2 + 16LL))(a2);
        return v14;
      }
      if ( &v19 != (__int128 *)p_OwningThread )
      {
        *(_QWORD *)&v19 = *p_OwningThread;
        *p_OwningThread = 0LL;
        *((_QWORD *)&v19 + 1) = this[4].LockSemaphore;
        this[4].LockSemaphore = 0LL;
        SpinCount = this[4].SpinCount;
        this[4].SpinCount = 0LL;
      }
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v24);
  if ( v4 )
  {
    for ( i = v19 + 24; i - 24 != *((_QWORD *)&v19 + 1); i += 40LL )
    {
      v17 = (*(__int64 (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)a2 + 48LL))(
              a2,
              *(_QWORD *)(i - 24),
              *(_QWORD *)(i - 16),
              *(_QWORD *)(i - 8),
              *(_QWORD *)i,
              *(_DWORD *)(i + 8));
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x33B,
          (int)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
          (const char *)(unsigned int)v17);
        std::vector<StoredMessage>::_Tidy(&v19);
        (*(void (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *))(*(_QWORD *)a2 + 16LL))(a2);
        return v18;
      }
    }
  }
  std::vector<StoredMessage>::_Tidy(&v19);
  if ( a2 )
    (*(void (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *))(*(_QWORD *)a2 + 16LL))(a2);
  return 0LL;
}
