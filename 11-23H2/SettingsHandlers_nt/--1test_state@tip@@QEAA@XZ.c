/*
 * XREFs of ??1test_state@tip@@QEAA@XZ @ 0x1800B140C
 * Callers:
 *     ??1?$test_common_data@$00@details@tip@@QEAA@XZ @ 0x1800B0FB8 (--1-$test_common_data@$00@details@tip@@QEAA@XZ.c)
 *     ??1?$test_common_data@$0A@@details@tip@@QEAA@XZ @ 0x180105E84 (--1-$test_common_data@$0A@@details@tip@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18002403C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@YAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x1800AD7D8 (--$_Destroy_range@V-$allocator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@st.c)
 *     ??$_Destroy_range@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@@QEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x1800AD810 (--$_Destroy_range@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@.c)
 */

void __fastcall tip::test_state::~test_state(tip::test_state *this)
{
  __int64 v2; // rcx
  wil::StoredFailureInfo *v3; // rcx

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::string>>(v2, *((_QWORD *)this + 5));
    std::_Deallocate<16,0>(
      *((void **)this + 4),
      (*((_QWORD *)this + 6) - *((_QWORD *)this + 4)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v3 = (wil::StoredFailureInfo *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>(v3, *((wil::StoredFailureInfo **)this + 2));
    std::_Deallocate<16,0>(*((void **)this + 1), 8 * ((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 1)) >> 3));
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
}
