/*
 * XREFs of ?ForEachEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 * Callers:
 *     ?NewState@CAudioSession@@MEAAXW4_AudioSessionState@@@Z
 *     ?SetDisplayName@CAudioSession@@UEAAJPEBGPEBU_GUID@@_N@Z
 *     ?SetGroupingParamInternal@CAudioSession@@UEAAJPEBU_GUID@@0@Z
 *     ?SetIconPath@CAudioSession@@UEAAJPEBGPEBU_GUID@@@Z
 *     _lambda_e8121956d31e1d24b8dd663b58e38340_::operator()
 * Callees:
 *     ??$_Assign_counted_range@PEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@@?$vector@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@@std@@@std@@AEAAXPEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::ForEachEntry(
        __int64 a1,
        void (__fastcall ***a2)(_QWORD, _QWORD))
{
  __int64 v4; // rbx
  const char *v5; // r9
  char *v6; // rdi
  unsigned int *i; // rsi
  __int64 result; // rax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v12; // [rsp+50h] [rbp+8h] BYREF

  v9 = 0LL;
  v4 = 0LL;
  v10 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)a1);
  try
  {
    v12 = (_RTL_CRITICAL_SECTION *)a1;
    if ( &v9 != (__int128 *)(a1 + 40) )
    {
      std::vector<CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::LockedListEntry,std::allocator<CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::LockedListEntry>>::_Assign_counted_range<CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::LockedListEntry *>(
        (__int64)&v9,
        *(char **)(a1 + 40),
        (__int64)(*(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 40)) >> 3);
      v4 = v10;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v12);
    v6 = (char *)v9;
    for ( i = (unsigned int *)v9; i != *((unsigned int **)&v9 + 1); i += 2 )
    {
      (**a2)(a2, *i);
    }
    if ( v6 )
    {
      std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)(8 * ((v4 - (__int64)v6) >> 3)));
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC7,
                           (unsigned int)"avcore\\audiocore\\Include\\LockedList.h",
                           v5);
  }
  return result;
}
