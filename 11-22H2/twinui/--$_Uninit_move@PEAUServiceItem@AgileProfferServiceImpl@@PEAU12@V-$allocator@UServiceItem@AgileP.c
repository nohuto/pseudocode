/*
 * XREFs of ??$_Uninit_move@PEAUServiceItem@AgileProfferServiceImpl@@PEAU12@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@U12@@std@@YAPEAUServiceItem@AgileProfferServiceImpl@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18005ABD4
 * Callers:
 *     ?_Reallocate@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x18005AAD8 (-_Reallocate@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProff.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<AgileProfferServiceImpl::ServiceItem *,AgileProfferServiceImpl::ServiceItem *,std::allocator<AgileProfferServiceImpl::ServiceItem>,AgileProfferServiceImpl::ServiceItem>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rax

  if ( a1 != a2 )
  {
    v3 = (__int64 *)(a1 + 24);
    v4 = a1 - a3;
    do
    {
      *(_OWORD *)a3 = *(_OWORD *)(v4 + a3);
      *(_DWORD *)(a3 + 16) = *((_DWORD *)v3 - 2);
      v5 = *v3;
      *v3 = 0LL;
      *(_QWORD *)(a3 + 24) = v5;
      *(_DWORD *)(a3 + 32) = *((_DWORD *)v3 + 2);
      a3 += 40LL;
      v3 += 5;
    }
    while ( v4 + a3 != a2 );
  }
  return a3;
}
