/*
 * XREFs of ??$_Emplace_reallocate@AEAVCAudioSessionNotificationProcess@@H@?$vector@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionNotificationProcess@@$0A@@@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionNotificationProcess@@$0A@@@@std@@@std@@AEAAPEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionNotificationProcess@@$0A@@@QEAU23@AEAVCAudioSessionNotificationProcess@@$$QEAH@Z
 * Callers:
 *     ?AddInterface@?$CLockedList_UniqueValuesOnly@VCAudioSessionNotificationProcess@@$0A@@@QEAAJVCAudioSessionNotificationProcess@@@Z
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$shared_ptr@VCXvmPowerReferenceManager@@@std@@@std@@@std@@YAPEAV?$shared_ptr@VCXvmPowerReferenceManager@@@0@AEAV?$allocator@V?$shared_ptr@VCXvmPowerReferenceManager@@@std@@@0@AEA_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionNotificationProcess@@$0A@@@@std@@@std@@YAXPEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionNotificationProcess@@$0A@@@QEAU12@AEAV?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionNotificationProcess@@$0A@@@@0@@Z
 *     ??$_Uninitialized_move@PEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionNotificationProcess@@$0A@@@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionNotificationProcess@@$0A@@@@std@@@std@@YAPEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionNotificationProcess@@$0A@@@QEAU12@0PEAU12@AEAV?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionNotificationProcess@@$0A@@@@0@@Z
 *     ??$construct@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionNotificationProcess@@$0A@@@AEAVCAudioSessionNotificationProcess@@H@?$_Default_allocator_traits@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionNotificationProcess@@$0A@@@@std@@@std@@SAXAEAV?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionNotificationProcess@@$0A@@@@1@QEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionNotificationProcess@@$0A@@@AEAVCAudioSessionNotificationProcess@@$$QEAH@Z
 *     ?_Calculate_growth@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEBA_K_K@Z
 */

__int64 __fastcall std::vector<CLockedList_UniqueValuesOnly<CAudioSessionNotificationProcess,0>::LockedListEntry,std::allocator<CLockedList_UniqueValuesOnly<CAudioSessionNotificationProcess,0>::LockedListEntry>>::_Emplace_reallocate<CAudioSessionNotificationProcess &,int>(
        _RTL_CRITICAL_SECTION *a1,
        __int64 *a2,
        __int64 *a3,
        int *a4)
{
  signed __int64 v6; // r15
  __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 *v13; // rdi
  __int64 v14; // r13
  __int64 *v15; // r15
  __int64 *v16; // rdx
  __int64 *DebugInfo; // rcx
  __int64 result; // rax
  __int64 *v19; // [rsp+20h] [rbp-48h]
  char *v20; // [rsp+28h] [rbp-40h]
  __int64 *v21; // [rsp+70h] [rbp+8h]
  __int64 v22; // [rsp+78h] [rbp+10h] BYREF
  __int64 *v23; // [rsp+80h] [rbp+18h]
  int *v24; // [rsp+88h] [rbp+20h]

  v24 = a4;
  v23 = a3;
  v6 = (char *)a2 - (char *)a1->DebugInfo;
  v7 = (__int64)(*(_QWORD *)&a1->LockCount - (unsigned __int64)a1->DebugInfo) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = v7 + 1;
  v9 = std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Calculate_growth(
         a1,
         v8);
  v22 = v9;
  v11 = (__int64 *)std::_Allocate_at_least_helper<std::allocator<std::shared_ptr<CXvmPowerReferenceManager>>>(
                     v10,
                     (unsigned __int64 *)&v22);
  v13 = v11;
  v14 = (__int64)v11 + (v6 & 0xFFFFFFFFFFFFFFF0uLL);
  v15 = (__int64 *)(v14 + 16);
  try
  {
    std::_Default_allocator_traits<std::allocator<CLockedList_UniqueValuesOnly<CAudioSessionNotificationProcess,0>::LockedListEntry>>::construct<CLockedList_UniqueValuesOnly<CAudioSessionNotificationProcess,0>::LockedListEntry,CAudioSessionNotificationProcess &,int>(
      v12,
      v14,
      v23,
      v24,
      v14 + 16,
      (__int64)v11);
    v21 = (__int64 *)v14;
    v16 = *(__int64 **)&a1->LockCount;
    DebugInfo = (__int64 *)a1->DebugInfo;
    if ( a2 == v16 )
    {
      v15 = v13;
    }
    else
    {
      std::_Uninitialized_move<CLockedList_UniqueValuesOnly<CAudioSessionNotificationProcess,0>::LockedListEntry *,std::allocator<CLockedList_UniqueValuesOnly<CAudioSessionNotificationProcess,0>::LockedListEntry>>(
        DebugInfo,
        a2,
        v13,
        (__int64)a1);
      v21 = v13;
      DebugInfo = a2;
      v16 = *(__int64 **)&a1->LockCount;
    }
    std::_Uninitialized_move<CLockedList_UniqueValuesOnly<CAudioSessionNotificationProcess,0>::LockedListEntry *,std::allocator<CLockedList_UniqueValuesOnly<CAudioSessionNotificationProcess,0>::LockedListEntry>>(
      DebugInfo,
      v16,
      v15,
      (__int64)a1);
    if ( a1->DebugInfo )
    {
      std::_Destroy_range<std::allocator<CLockedList_UniqueValuesOnly<CAudioSessionNotificationProcess,0>::LockedListEntry>>(
        (__int64 *)a1->DebugInfo,
        *(__int64 **)&a1->LockCount);
      std::_Deallocate<16,0>(
        (char *)a1->DebugInfo,
        (const struct std::nothrow_t *)(((PRTL_CRITICAL_SECTION_DEBUG)a1->OwningThread - a1->DebugInfo) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    a1->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)v13;
    *(_QWORD *)&a1->LockCount = &v13[2 * v8];
    a1->OwningThread = &v13[2 * v9];
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<CLockedList_UniqueValuesOnly<CAudioSessionNotificationProcess,0>::LockedListEntry>>(
      v21,
      v19);
    std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)(16 * v22));
    throw;
  }
  return result;
}
