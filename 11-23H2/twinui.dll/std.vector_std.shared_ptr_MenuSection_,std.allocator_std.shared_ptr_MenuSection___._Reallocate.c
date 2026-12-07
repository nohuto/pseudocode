/*
 * XREFs of ?_Reallocate@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Reserve@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@IEAAX_K@Z
 * Callees:
 *     ??$_Uninit_move@PEAV?$shared_ptr@VMenuSection@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@VMenuSection@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Xbad_alloc@std@@YAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<std::shared_ptr<MenuSection>>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  __int64 *v4; // rdi
  __int64 *v5; // rax
  __int64 *v6; // r12
  __int64 *v7; // r15
  unsigned __int64 v8; // rsi
  std::_Ref_count_base *v9; // rcx
  __int64 result; // rax
  __int64 v11; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v5 = (__int64 *)operator new(16 * a2), v4 = v5, (v11 = (__int64)v5) == 0) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    result = (__int64)std::_Uninit_move<std::shared_ptr<MenuSection> *,std::shared_ptr<MenuSection> *,std::allocator<std::shared_ptr<MenuSection>>,std::shared_ptr<MenuSection>>(
                        *(__int64 **)a1,
                        *(__int64 **)(a1 + 8),
                        v4);
  }
  catch ( ... )
  {
    operator delete(v11);
    throw;
  }
  v6 = *(__int64 **)(a1 + 8);
  v7 = *(__int64 **)a1;
  v8 = (unsigned __int64)v6 - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    while ( v7 != v6 )
    {
      v9 = (std::_Ref_count_base *)v7[1];
      if ( v9 )
      {
        std::_Ref_count_base::_Decref(v9);
      }
      v7 += 2;
    }
    result = operator delete(*(_QWORD *)a1);
  }
  *(_QWORD *)(a1 + 16) = &v4[2 * a2];
  *(_QWORD *)(a1 + 8) = (char *)v4 + (v8 & 0xFFFFFFFFFFFFFFF0uLL);
  *(_QWORD *)a1 = v4;
  return result;
}
