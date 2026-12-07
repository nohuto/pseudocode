/*
 * XREFs of ?ensure_extra_capacity@?$buffer_impl@PEAVCVisual@@$0EA@$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@PEAVCVisual@@V?$buffer_impl@PEAVCVisual@@$0EA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVCVisual@@_K0@Z
 * Callees:
 *     ??$uninitialized_copy@V?$move_iterator@PEAPEAVIDeviceResource@@@std@@V?$checked_array_iterator@PEAPEAVIDeviceResource@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVIDeviceResource@@@stdext@@V?$move_iterator@PEAPEAVIDeviceResource@@@0@0V12@@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@PEAVCVisual@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@PEAVCVisual@@@detail@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

void __fastcall detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        const void **a1,
        unsigned __int64 a2)
{
  char *v3; // rcx
  char *v4; // rsi
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdi
  char *v8; // rbx
  void *v9; // rcx
  bool v10; // zf
  char *v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-58h] BYREF
  char v13[32]; // [rsp+40h] [rbp-38h] BYREF
  void *v14; // [rsp+80h] [rbp+8h] BYREF

  v3 = (char *)a1[2];
  v4 = (char *)a1[1];
  if ( (v3 - v4) >> 3 < a2 )
  {
    v5 = (v4 - (_BYTE *)*a1) >> 3;
    v6 = v5 + a2;
    if ( v5 + a2 < v5 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v7 = detail::liberal_expansion_policy::expand(
           (detail::liberal_expansion_policy *)((v3 - (_BYTE *)*a1) >> 3),
           (v3 - (_BYTE *)*a1) >> 3,
           v6);
    v8 = (char *)operator new(saturated_mul(v7, 8uLL));
    std::uninitialized_copy<std::move_iterator<IDeviceResource * *>,stdext::checked_array_iterator<IDeviceResource * *>>(
      (__int64)v13,
      *a1,
      (__int64)a1[1],
      &v12,
      (__int64)v8,
      v5,
      0LL);
    v9 = (void *)*a1;
    v10 = *a1 == a1 + 3;
    v14 = 0LL;
    *a1 = v8;
    if ( v10 )
    {
      v9 = 0LL;
    }
    operator delete(v9);
    v11 = (char *)*a1;
    a1[1] = (char *)*a1 + 8 * v5;
    a1[2] = &v11[8 * v7];
    std::unique_ptr<detail::aligned_storage_for<CVisual *> [0],std::default_delete<detail::aligned_storage_for<CVisual *> [0]>>::~unique_ptr<detail::aligned_storage_for<CVisual *> [0],std::default_delete<detail::aligned_storage_for<CVisual *> [0]>>(&v14);
  }
}
