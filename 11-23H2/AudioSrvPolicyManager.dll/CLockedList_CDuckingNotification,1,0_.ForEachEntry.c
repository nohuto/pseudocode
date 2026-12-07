/*
 * XREFs of ?ForEachEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 * Callers:
 *     ?NotifyFilteredClientsAutoUnduck@CDuckingManager@@AEAAJPEBG@Z
 *     ?NotifyUnfilteredClientsAutoDuck@CDuckingManager@@AEAAJPEBGK@Z
 *     ?NotifyUnfilteredClientsAutoUnduck@CDuckingManager@@AEAAJPEBG@Z
 *     _lambda_117ab22a4a29d5576a4fe046ebb851dc_::operator()
 * Callees:
 *     ??$_Assign_range@PEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@?$vector@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@@std@@AEAAXPEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@0Uforward_iterator_tag@1@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@@std@@YAXPEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@QEAU12@AEAV?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@0@@Z
 *     ??0CDuckingNotification@@QEAA@AEBV0@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLockedList<CDuckingNotification,1,0>::ForEachEntry(
        __int64 a1,
        void (__fastcall ***a2)(_QWORD, CDuckingNotification *))
{
  const char *v4; // r9
  CDuckingNotification *v5; // rcx
  unsigned __int128 v6; // kr10_16
  __int64 v7; // rsi
  void (__fastcall *v8)(_QWORD, CDuckingNotification *); // r14
  CDuckingNotification *v9; // rax
  __int64 result; // rax
  unsigned __int128 v11; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+30h] [rbp-48h]
  _BYTE v13[56]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v15; // [rsp+80h] [rbp+8h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)a1);
  try
  {
    v15 = (_RTL_CRITICAL_SECTION *)a1;
    if ( &v11 != (unsigned __int128 *)(a1 + 40) )
    {
      std::vector<CLockedList<CDuckingNotification,1,0>::LockedListEntry,std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>::_Assign_range<CLockedList<CDuckingNotification,1,0>::LockedListEntry *>(
        (__int64)&v11,
        *(_QWORD *)(a1 + 40),
        *(struct CDuckingNotification **)(a1 + 48));
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v15);
    v5 = (CDuckingNotification *)v11;
    v6 = v11;
    v7 = *((_QWORD *)&v11 + 1);
    while ( (_QWORD)v6 != v7 )
    {
      v8 = **a2;
      v9 = CDuckingNotification::CDuckingNotification(
             (CDuckingNotification *)v13,
             (const struct CDuckingNotification *)v6);
      v8(a2, v9);
      v5 = (CDuckingNotification *)v11;
      v6 = __PAIR128__(*((unsigned __int64 *)&v11 + 1), (__int64)v6 + 64);
    }
    if ( v5 )
    {
      std::_Destroy_range<std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>(
        v5,
        *((volatile int **)&v6 + 1));
      std::_Deallocate<16,0>((void *)v11, (v12 - v11) & 0xFFFFFFFFFFFFFFC0uLL);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v15) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xDF,
                     (__int64)"onecoreuap\\internal\\avcore\\inc\\audiocore\\LockedList.h",
                     v4);
    return (unsigned int)v15;
  }
  return result;
}
