/*
 * XREFs of ?_Copy_assign@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x18004A6A8
 * Callers:
 *     ??4?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002E9A0 (--4-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@V-$a.c)
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18003C728 (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x18002D210 (--1-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 *     ?_Clear_and_reserve_geometric@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAX_K@Z @ 0x18004A56C (-_Clear_and_reserve_geometric@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<std::pair<std::wstring,std::wstring>>::_Copy_assign(char ***a1, _QWORD *a2)
{
  _QWORD *v3; // r12
  _QWORD *v4; // r14
  unsigned __int64 v5; // rbx
  char **v6; // rbp
  char **v7; // rsi
  unsigned __int64 v8; // rdi
  __int64 v9; // rdi
  char **v10; // rbx
  signed __int64 v11; // r14
  char **v12; // rdx
  _QWORD *v13; // rdx
  char **v14; // rbx
  char **v15; // rbp
  _QWORD *v16; // rdi
  _QWORD *v17; // rdx
  _QWORD *v18; // rdx
  __int64 i; // rdi

  v3 = (_QWORD *)a2[1];
  v4 = (_QWORD *)*a2;
  v5 = ((__int64)v3 - *a2) >> 6;
  v6 = a1[1];
  v7 = *a1;
  v8 = ((char *)v6 - (char *)*a1) >> 6;
  if ( v5 <= v8 )
  {
    v14 = &v7[8 * v5];
    if ( v4 != v3 )
    {
      v15 = v7 + 4;
      v16 = v4 + 7;
      do
      {
        v17 = v16 - 7;
        if ( v7 != v16 - 7 )
        {
          if ( *(v16 - 4) >= 8uLL )
            v17 = (_QWORD *)*v17;
          std::wstring::assign(v7, v17, *(v16 - 5));
        }
        v18 = v16 - 3;
        if ( v15 != v16 - 3 )
        {
          if ( *v16 >= 8uLL )
            v18 = (_QWORD *)*v18;
          std::wstring::assign(v15, v18, *(v16 - 1));
        }
        v7 += 8;
        v15 += 8;
        v16 += 8;
      }
      while ( v16 - 7 != v3 );
      v6 = a1[1];
    }
    for ( i = (__int64)v14; (char **)i != v6; i += 64LL )
      std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(i);
  }
  else
  {
    if ( v5 > ((char *)a1[2] - (char *)v7) >> 6 )
    {
      std::vector<std::pair<std::wstring,std::wstring>>::_Clear_and_reserve_geometric(
        (__int64)a1,
        (__int64)(a2[1] - *a2) >> 6);
      v8 = 0LL;
      v7 = *a1;
    }
    v9 = (__int64)&v4[8 * v8];
    if ( v4 != (_QWORD *)v9 )
    {
      v10 = v7 + 4;
      v11 = (char *)v4 - (char *)v7;
      do
      {
        v12 = (char **)((char *)v10 + v11 - 32);
        if ( v10 - 4 != v12 )
        {
          if ( *(unsigned __int64 *)((char *)v10 + v11 - 8) >= 8 )
            v12 = (char **)*v12;
          std::wstring::assign(v10 - 4, v12, *(unsigned __int64 *)((char *)v10 + v11 - 16));
        }
        v13 = (char **)((char *)v10 + v11);
        if ( v10 != (char **)((char *)v10 + v11) )
        {
          if ( *(unsigned __int64 *)((char *)v10 + v11 + 24) >= 8 )
            v13 = (_QWORD *)*v13;
          std::wstring::assign(v10, v13, *(unsigned __int64 *)((char *)v10 + v11 + 16));
        }
        v10 += 8;
      }
      while ( (char **)((char *)v10 + v11 - 32) != (char **)v9 );
    }
    v14 = a1[1];
    while ( (_QWORD *)v9 != v3 )
    {
      std::wstring::wstring(v14, v9);
      std::wstring::wstring(v14 + 4, v9 + 32);
      v14 += 8;
      v9 += 64LL;
    }
  }
  a1[1] = v14;
}
