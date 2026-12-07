/*
 * XREFs of ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callees:
 *     ??$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??1InputDialMenuItem@@QEAA@XZ
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z
 *     ?_Buy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA_N_K@Z
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ
 */

__int64 __fastcall std::vector<InputDialMenuItem>::operator=(__int64 a1, struct InputDialMenuItem **a2)
{
  struct InputDialMenuItem *v4; // rsi
  struct InputDialMenuItem *v5; // r12
  unsigned __int64 v7; // rdx
  InputDialMenuItem *v8; // r13
  InputDialMenuItem *v9; // rbx
  unsigned __int64 v10; // rcx
  InputDialMenuItem *v11; // rsi
  InputDialMenuItem *v12; // rax
  struct InputDialMenuItem *i; // r12

  if ( (struct InputDialMenuItem **)a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<InputDialMenuItem>::clear((InputDialMenuItem **)a1);
      return a1;
    }
    v7 = 0xCF3CF3CF3CF3CF3DuLL * ((v5 - v4) >> 3);
    v8 = *(InputDialMenuItem **)(a1 + 8);
    v9 = *(InputDialMenuItem **)a1;
    v10 = 0xCF3CF3CF3CF3CF3DuLL * (((__int64)v8 - *(_QWORD *)a1) >> 3);
    if ( v7 <= v10 )
    {
      do
      {
        InputDialMenuItem::operator=((__int64)v9, (__int64)v4);
        v9 = (InputDialMenuItem *)((char *)v9 + 168);
        v4 = (struct InputDialMenuItem *)((char *)v4 + 168);
      }
      while ( v4 != v5 );
      v11 = *(InputDialMenuItem **)(a1 + 8);
      while ( v9 != v11 )
      {
        InputDialMenuItem::~InputDialMenuItem(v9);
        v9 = (InputDialMenuItem *)((char *)v9 + 168);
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
        InputDialMenuItem::operator=((__int64)v9, (__int64)v4);
        v9 = (InputDialMenuItem *)((char *)v9 + 168);
      }
      v12 = std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
              i,
              a2[1],
              *(InputDialMenuItem **)(a1 + 8));
      goto LABEL_15;
    }
    if ( v9 )
    {
      for ( ; v9 != v8; v9 = (InputDialMenuItem *)((char *)v9 + 168) )
      {
        InputDialMenuItem::~InputDialMenuItem(v9);
      }
      operator delete(*(_QWORD *)a1);
    }
    if ( std::vector<InputDialMenuItem>::_Buy((_QWORD *)a1, 0xCF3CF3CF3CF3CF3DuLL * ((a2[1] - *a2) >> 3)) )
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
        std::vector<InputDialMenuItem>::_Tidy((__int64 *)a1);
        throw;
      }
    }
  }
  return a1;
}
