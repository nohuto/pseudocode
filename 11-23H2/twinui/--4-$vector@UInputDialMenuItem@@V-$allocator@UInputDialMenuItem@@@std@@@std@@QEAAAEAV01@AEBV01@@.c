/*
 * XREFs of ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802972AC
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18010D618 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802994F8 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18029AFDC (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A2658 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 * Callees:
 *     ??$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180294298 (--$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAU.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x180296C54 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x18029751C (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?_Buy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA_N_K@Z @ 0x18029BD44 (-_Buy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA_N_K@Z.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x18029EC68 (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<InputDialMenuItem>::operator=(__int64 a1, struct InputDialMenuItem **a2)
{
  struct InputDialMenuItem *v4; // rsi
  struct InputDialMenuItem *v5; // r12
  unsigned __int64 v7; // rdx
  void **v8; // r13
  void **v9; // rbx
  unsigned __int64 v10; // rcx
  void **v11; // rsi
  InputDialMenuItem *v12; // rax
  struct InputDialMenuItem *i; // r12

  if ( (struct InputDialMenuItem **)a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<InputDialMenuItem>::clear(a1);
      return a1;
    }
    v7 = 0xCF3CF3CF3CF3CF3DuLL * ((v5 - v4) >> 3);
    v8 = *(void ***)(a1 + 8);
    v9 = *(void ***)a1;
    v10 = 0xCF3CF3CF3CF3CF3DuLL * (((__int64)v8 - *(_QWORD *)a1) >> 3);
    if ( v7 <= v10 )
    {
      do
      {
        InputDialMenuItem::operator=(v9, v4);
        v9 += 21;
        v4 = (struct InputDialMenuItem *)((char *)v4 + 168);
      }
      while ( v4 != v5 );
      v11 = *(void ***)(a1 + 8);
      while ( v9 != v11 )
      {
        InputDialMenuItem::~InputDialMenuItem(v9);
        v9 += 21;
      }
      v12 = (InputDialMenuItem *)(*(_QWORD *)a1 + 8 * ((a2[1] - *a2) >> 3));
LABEL_15:
      *(_QWORD *)(a1 + 8) = v12;
      return a1;
    }
    if ( v7 <= 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v9) >> 3) )
    {
      for ( i = (struct InputDialMenuItem *)((char *)v4 + 168 * v10);
            v4 != i;
            v4 = (struct InputDialMenuItem *)((char *)v4 + 168) )
      {
        InputDialMenuItem::operator=(v9, v4);
        v9 += 21;
      }
      v12 = std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
              i,
              a2[1],
              *(InputDialMenuItem **)(a1 + 8));
      goto LABEL_15;
    }
    if ( v9 )
    {
      for ( ; v9 != v8; v9 += 21 )
        InputDialMenuItem::~InputDialMenuItem(v9);
      operator delete(*(void **)a1);
    }
    if ( (unsigned __int8)std::vector<InputDialMenuItem>::_Buy(a1, 0xCF3CF3CF3CF3CF3DuLL * ((a2[1] - *a2) >> 3)) )
    {
      try
      {
        *(_QWORD *)(a1 + 8) = std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
                                *a2,
                                a2[1],
                                *(InputDialMenuItem **)a1);
      }
      catch ( ... )
      {
        std::vector<InputDialMenuItem>::_Tidy(a1);
        throw;
      }
    }
  }
  return a1;
}
