/*
 * XREFs of ?ensure_extra_capacity@?$buffer_impl@VPlaneInfo@CCheckMPOCache@@$05$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@VPlaneInfo@CCheckMPOCache@@V?$buffer_impl@VPlaneInfo@CCheckMPOCache@@$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVPlaneInfo@CCheckMPOCache@@_K0@Z
 * Callees:
 *     ??$uninitialized_move@V?$move_iterator@PEAVPlaneInfo@CCheckMPOCache@@@std@@V?$checked_array_iterator@PEAVPlaneInfo@CCheckMPOCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVPlaneInfo@CCheckMPOCache@@@stdext@@V?$move_iterator@PEAVPlaneInfo@CCheckMPOCache@@@0@0V12@@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@PEAVCVisual@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@PEAVCVisual@@@detail@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

void __fastcall detail::buffer_impl<CCheckMPOCache::PlaneInfo,6,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rsi
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdi
  LPVOID v9; // rbx
  char *v10; // rcx
  bool v11; // zf
  __int64 v12; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-38h] BYREF
  void *v14; // [rsp+80h] [rbp+8h] BYREF

  v3 = 0xCCCCCCCCCCCCCCCDuLL;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 8);
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((v4 - v5) >> 5) < a2 )
  {
    v6 = 0xCCCCCCCCCCCCCCCDuLL * ((v5 - *(_QWORD *)a1) >> 5);
    v7 = v6 + a2;
    if ( v6 + a2 < v6 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v8 = detail::liberal_expansion_policy::expand(
           (detail::liberal_expansion_policy *)(v3 * ((v4 - *(_QWORD *)a1) >> 5)),
           v3 * ((v4 - *(_QWORD *)a1) >> 5),
           v7);
    v9 = operator new(saturated_mul(v8, 0xA0uLL));
    std::uninitialized_move<std::move_iterator<CCheckMPOCache::PlaneInfo *>,stdext::checked_array_iterator<CCheckMPOCache::PlaneInfo *>>(
      (__int64)v13,
      *(char **)a1,
      *(char **)(a1 + 8),
      &v12,
      (__int64)v9,
      v6,
      0LL);
    v10 = *(char **)a1;
    v11 = *(_QWORD *)a1 == a1 + 24;
    v14 = 0LL;
    *(_QWORD *)a1 = v9;
    if ( v11 )
    {
      v10 = 0LL;
    }
    operator delete(v10);
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + 160 * v6;
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a1 + 160 * v8;
    std::unique_ptr<detail::aligned_storage_for<CVisual *> [0],std::default_delete<detail::aligned_storage_for<CVisual *> [0]>>::~unique_ptr<detail::aligned_storage_for<CVisual *> [0],std::default_delete<detail::aligned_storage_for<CVisual *> [0]>>(&v14);
  }
}
