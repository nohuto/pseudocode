/*
 * XREFs of ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802915EC
 * Callers:
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x180292190 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x18027F780 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1802800DC (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?_Buy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA_N_K@Z @ 0x180284CA8 (-_Buy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inpu.c)
 *     ?clear@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAXXZ @ 0x180287BB0 (-clear@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ??$_Uninit_copy@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802912B4 (--$_Uninit_copy@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V-$allocator@URadialContro.c)
 */

__int64 __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::operator=(
        __int64 a1,
        struct Windows::Data::Input::RadialControllerTool **a2)
{
  struct Windows::Data::Input::RadialControllerTool *v4; // rsi
  struct Windows::Data::Input::RadialControllerTool *v5; // r13
  unsigned __int64 v7; // r8
  Windows::Data::Input::RadialControllerTool *v8; // rcx
  void **v9; // rbx
  void **v10; // rsi
  Windows::Data::Input::RadialControllerTool *v11; // rax
  struct Windows::Data::Input::RadialControllerTool *v12; // r12
  void **v13; // rsi

  if ( (struct Windows::Data::Input::RadialControllerTool **)a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<Windows::Data::Input::RadialControllerTool>::clear((void ***)a1);
      return a1;
    }
    v7 = 0x8E38E38E38E38E39uLL * ((v5 - v4) >> 4);
    v8 = *(Windows::Data::Input::RadialControllerTool **)(a1 + 8);
    v9 = *(void ***)a1;
    if ( v7 <= 0x8E38E38E38E38E39uLL * (((__int64)v8 - *(_QWORD *)a1) >> 4) )
    {
      do
      {
        Windows::Data::Input::RadialControllerTool::operator=((__int64)v9, (__int64)v4);
        v9 += 18;
        v4 = (struct Windows::Data::Input::RadialControllerTool *)((char *)v4 + 144);
      }
      while ( v4 != v5 );
      v10 = *(void ***)(a1 + 8);
      while ( v9 != v10 )
      {
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v9);
        v9 += 18;
      }
      v11 = (Windows::Data::Input::RadialControllerTool *)(*(_QWORD *)a1 + 16 * ((a2[1] - *a2) >> 4));
LABEL_16:
      *(_QWORD *)(a1 + 8) = v11;
      return a1;
    }
    if ( v7 <= 0x8E38E38E38E38E39uLL * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v9) >> 4) )
    {
      v12 = (struct Windows::Data::Input::RadialControllerTool *)((char *)v4 + 16 * (((__int64)v8 - *(_QWORD *)a1) >> 4));
      if ( v4 != v12 )
      {
        do
        {
          Windows::Data::Input::RadialControllerTool::operator=((__int64)v9, (__int64)v4);
          v9 += 18;
          v4 = (struct Windows::Data::Input::RadialControllerTool *)((char *)v4 + 144);
        }
        while ( v4 != v12 );
        v8 = *(Windows::Data::Input::RadialControllerTool **)(a1 + 8);
        v5 = a2[1];
      }
      v11 = std::_Uninit_copy<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>>(
              v12,
              v5,
              v8);
      goto LABEL_16;
    }
    if ( v9 )
    {
      if ( v9 != (void **)v8 )
      {
        v13 = (void **)v8;
        do
        {
          Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v9);
          v9 += 18;
        }
        while ( v9 != v13 );
        v9 = *(void ***)a1;
      }
      operator delete(v9);
    }
    if ( std::vector<Windows::Data::Input::RadialControllerTool>::_Buy(
           (_QWORD *)a1,
           0x8E38E38E38E38E39uLL * ((a2[1] - *a2) >> 4)) )
    {
      try
      {
        *(_QWORD *)(a1 + 8) = std::_Uninit_copy<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>>(
                                *a2,
                                a2[1],
                                *(Windows::Data::Input::RadialControllerTool **)a1);
      }
      catch ( ... )
      {
        std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(a1);
        throw;
      }
    }
  }
  return a1;
}
