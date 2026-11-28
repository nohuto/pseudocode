/*
 * XREFs of ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18027FCD0
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800E9056 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180282378 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180283DC8 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028B208 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 * Callees:
 *     ??$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18027CD9C (--$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAU.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18027F6A4 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x18027FF38 (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?_Buy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA_N_K@Z @ 0x180284C2C (-_Buy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA_N_K@Z.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x180287B60 (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<InputDialMenuItem>::operator=(__int64 a1, struct InputDialMenuItem **a2)
{
  struct InputDialMenuItem *v4; // rsi
  struct InputDialMenuItem *v5; // r12
  unsigned __int64 v7; // r8
  InputDialMenuItem *v8; // rcx
  InputDialMenuItem *v9; // rbx
  InputDialMenuItem *v10; // rsi
  InputDialMenuItem *v11; // rax
  struct InputDialMenuItem *v12; // r13
  InputDialMenuItem *v13; // rsi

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
    v8 = *(InputDialMenuItem **)(a1 + 8);
    v9 = *(InputDialMenuItem **)a1;
    if ( v7 <= 0xCF3CF3CF3CF3CF3DuLL * (((__int64)v8 - *(_QWORD *)a1) >> 3) )
    {
      do
      {
        InputDialMenuItem::operator=(v9, v4);
        v9 = (InputDialMenuItem *)((char *)v9 + 168);
        v4 = (struct InputDialMenuItem *)((char *)v4 + 168);
      }
      while ( v4 != v5 );
      v10 = *(InputDialMenuItem **)(a1 + 8);
      while ( v9 != v10 )
      {
        InputDialMenuItem::~InputDialMenuItem((void **)v9);
        v9 = (InputDialMenuItem *)((char *)v9 + 168);
      }
      v11 = (InputDialMenuItem *)(*(_QWORD *)a1 + 8 * ((a2[1] - *a2) >> 3));
LABEL_16:
      *(_QWORD *)(a1 + 8) = v11;
      return a1;
    }
    if ( v7 <= 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v9) >> 3) )
    {
      v12 = (struct InputDialMenuItem *)((char *)v4 + 8 * (((__int64)v8 - *(_QWORD *)a1) >> 3));
      if ( v4 != v12 )
      {
        do
        {
          InputDialMenuItem::operator=(v9, v4);
          v9 = (InputDialMenuItem *)((char *)v9 + 168);
          v4 = (struct InputDialMenuItem *)((char *)v4 + 168);
        }
        while ( v4 != v12 );
        v8 = *(InputDialMenuItem **)(a1 + 8);
        v5 = a2[1];
      }
      v11 = std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(v12, v5, v8);
      goto LABEL_16;
    }
    if ( v9 )
    {
      if ( v9 != v8 )
      {
        v13 = v8;
        do
        {
          InputDialMenuItem::~InputDialMenuItem((void **)v9);
          v9 = (InputDialMenuItem *)((char *)v9 + 168);
        }
        while ( v9 != v13 );
        v9 = *(InputDialMenuItem **)a1;
      }
      operator delete(v9);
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
