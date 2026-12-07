/*
 * XREFs of ?clear_region@?$vector_facade@VPlaneInfo@CCheckMPOCache@@V?$buffer_impl@VPlaneInfo@CCheckMPOCache@@$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ??1?$vector_facade@VPlaneInfo@CCheckMPOCache@@V?$buffer_impl@VPlaneInfo@CCheckMPOCache@@$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 * Callees:
 *     ??$move@V?$move_iterator@PEAVPlaneInfo@CCheckMPOCache@@@std@@V?$checked_array_iterator@PEAVPlaneInfo@CCheckMPOCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVPlaneInfo@CCheckMPOCache@@@stdext@@V?$move_iterator@PEAVPlaneInfo@CCheckMPOCache@@@0@0V12@@Z
 */

unsigned __int64 __fastcall detail::vector_facade<CCheckMPOCache::PlaneInfo,detail::buffer_impl<CCheckMPOCache::PlaneInfo,6,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  unsigned __int64 result; // rax
  __int64 v7; // rdi
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h]

  v4 = *a1;
  v5 = a3;
  result = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - v4) >> 5);
  if ( a3 > result )
  {
    result = std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
  }
  v7 = 160 * v5;
  if ( v5 != result )
  {
    *(_QWORD *)&v8 = v4;
    *((_QWORD *)&v8 + 1) = result;
    v10 = 0LL;
    v9 = v8;
    result = std::move<std::move_iterator<CCheckMPOCache::PlaneInfo *>,stdext::checked_array_iterator<CCheckMPOCache::PlaneInfo *>>(
               (__int64)&v8,
               (const void *)(v7 + v4),
               v4 + 160 * result,
               &v9,
               v4,
               result,
               0LL);
  }
  a1[1] -= v7;
  return result;
}
