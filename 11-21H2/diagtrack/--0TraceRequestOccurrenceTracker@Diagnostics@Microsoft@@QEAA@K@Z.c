/*
 * XREFs of ??0TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@K@Z @ 0x1802677DC
 * Callers:
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x180260B00 (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800E0E5C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1800E0E5C.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::TraceRequestOccurrenceTracker *__fastcall Microsoft::Diagnostics::TraceRequestOccurrenceTracker::TraceRequestOccurrenceTracker(
        Microsoft::Diagnostics::TraceRequestOccurrenceTracker *this)
{
  _QWORD *v2; // rax

  std::recursive_mutex::recursive_mutex(this);
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  *v2 = v2;
  v2[1] = v2;
  *((_QWORD *)this + 11) = v2;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 7LL;
  *((_QWORD *)this + 17) = 8LL;
  *((_DWORD *)this + 20) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (__int64)this + 104,
    0x10uLL,
    *((_QWORD *)this + 11));
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 6;
  return this;
}
