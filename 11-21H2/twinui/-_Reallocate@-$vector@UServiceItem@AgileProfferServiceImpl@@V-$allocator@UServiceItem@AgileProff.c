/*
 * XREFs of ?_Reallocate@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x18004C288
 * Callers:
 *     ?_Reserve@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x18004C1F8 (-_Reserve@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferS.c)
 * Callees:
 *     ??$_Uninit_move@PEAUServiceItem@AgileProfferServiceImpl@@PEAU12@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@U12@@std@@YAPEAUServiceItem@AgileProfferServiceImpl@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18004C388 (--$_Uninit_move@PEAUServiceItem@AgileProfferServiceImpl@@PEAU12@V-$allocator@UServiceItem@AgileP.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<AgileProfferServiceImpl::ServiceItem>::_Reallocate(_QWORD *a1, unsigned __int64 a2)
{
  char *v4; // rdi
  _QWORD *v5; // r12
  _QWORD *v6; // rbx
  unsigned __int64 v7; // r15
  __int64 v8; // rcx
  __int64 result; // rax

  v4 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL || (v4 = (char *)operator new(40 * a2)) == 0LL )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<AgileProfferServiceImpl::ServiceItem *,AgileProfferServiceImpl::ServiceItem *,std::allocator<AgileProfferServiceImpl::ServiceItem>,AgileProfferServiceImpl::ServiceItem>(
    *a1,
    a1[1],
    v4);
  v5 = (_QWORD *)a1[1];
  v6 = (_QWORD *)*a1;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * (((__int64)v5 - *a1) >> 3);
  if ( *a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        v8 = v6[3];
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        v6 += 5;
      }
      while ( v6 != v5 );
      v6 = (_QWORD *)*a1;
    }
    operator delete(v6);
  }
  a1[2] = &v4[40 * a2];
  result = 5 * v7;
  a1[1] = &v4[40 * v7];
  *a1 = v4;
  return result;
}
