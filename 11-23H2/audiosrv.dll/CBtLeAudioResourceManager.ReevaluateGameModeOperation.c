/*
 * XREFs of ?ReevaluateGameModeOperation@CBtLeAudioResourceManager@@IEAAXXZ
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_61c5e62474d0286cbc3b24e8797afd30__void_::_Do_call
 *     std::_Func_impl_no_alloc__lambda_8619034ce8c32c203678c2b7f7b0aa74__void_::_Do_call
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCurrentGameOperatingMode@CBtLeAudioResourceManager@@IEAA?AW4GAME_MODE@1@XZ
 *     ?lock@critical_section@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?RefreshStreamsOnDevice@CBtLeAudioResourceManager@@IEAAJW4ReconnectSaDeviceOptions@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBtLeAudioResourceManager::ReevaluateGameModeOperation(CBtLeAudioResourceManager *this)
{
  int CurrentGameOperatingMode; // eax
  int v3; // edx
  int refreshed; // eax
  int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp+8h] BYREF

  wil::critical_section::lock((_RTL_CRITICAL_SECTION *)((char *)this + 144), &v7);
  CurrentGameOperatingMode = CBtLeAudioResourceManager::GetCurrentGameOperatingMode((__int64)this);
  if ( *((_DWORD *)this + 122) == CurrentGameOperatingMode
    || (*((_DWORD *)this + 122) = CurrentGameOperatingMode,
        refreshed = CBtLeAudioResourceManager::RefreshStreamsOnDevice((__int64)this, v3),
        v5 = refreshed,
        refreshed >= 0) )
  {
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      151LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btleaudioresourcemanager.cpp",
      (const char *)(unsigned int)refreshed);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v7);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      151LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btleaudioresourcemanager.cpp",
      (const char *)(unsigned int)v5);
  }
}
