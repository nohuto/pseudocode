/*
 * XREFs of ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x180286898
 * Callers:
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x18027D7E4 (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800A9C28 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18027D284 (--$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V-$allocator@URadialContro.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x18027EBB4 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x18027F780 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1802800DC (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?_Ufill@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAPEAURadialControllerTool@Input@Data@Windows@@PEAU3456@_KPEBU3456@@Z @ 0x1802877F0 (-_Ufill@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@In.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Insert_n(
        __int64 a1,
        _QWORD *a2,
        char *a3,
        unsigned __int64 a4,
        struct Windows::Data::Input::RadialControllerTool *a5)
{
  char *v6; // rbx
  _QWORD *v7; // r15
  struct Windows::Data::Input::RadialControllerTool *v9; // r9
  unsigned __int64 v10; // r13
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  void **v18; // r15
  unsigned __int64 v19; // r14
  char *v20; // r14
  char *v21; // rbx
  unsigned __int64 v22; // rsi
  __int64 v23; // r14
  __int64 v24; // rcx
  char *v25; // rsi
  char *v26; // rsi
  char *v27; // rsi
  void **v29; // rsi
  void **v30; // r15
  __int64 v31; // rcx
  void **v33; // [rsp+38h] [rbp-100h]
  void *v36[18]; // [rsp+60h] [rbp-D8h] BYREF

  v6 = a3;
  v7 = a2;
  v9 = a5;
  v10 = 0x8E38E38E38E38E39uLL * ((__int64)&a3[-*(_QWORD *)a1] >> 4);
  if ( a4 )
  {
    v11 = *(_QWORD *)(a1 + 16);
    v12 = *(_QWORD *)(a1 + 8);
    if ( 0x8E38E38E38E38E39uLL * ((v11 - v12) >> 4) >= a4 )
    {
      v23 = 144 * a4;
      if ( 0x8E38E38E38E38E39uLL * ((v12 - (__int64)v6) >> 4) >= a4 )
      {
        Windows::Data::Input::RadialControllerTool::RadialControllerTool(
          (Windows::Data::Input::RadialControllerTool *)v36,
          a5);
        v26 = (char *)(*(_QWORD *)(a1 + 8) - v23);
        *(_QWORD *)(a1 + 8) = std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
                                v26,
                                *(char **)(a1 + 8),
                                *(_DWORD **)(a1 + 8));
        while ( v26 != v6 )
        {
          v26 -= 144;
          Windows::Data::Input::RadialControllerTool::operator=((__int64)&v26[v23], (__int64)v26);
        }
        v27 = &v6[v23];
        while ( v6 != v27 )
        {
          Windows::Data::Input::RadialControllerTool::operator=((__int64)v6, (__int64)v36);
          v6 += 144;
        }
      }
      else
      {
        Windows::Data::Input::RadialControllerTool::RadialControllerTool(
          (Windows::Data::Input::RadialControllerTool *)v36,
          a5);
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          v6,
          *(char **)(a1 + 8),
          &v6[v23]);
        try
        {
          std::vector<Windows::Data::Input::RadialControllerTool>::_Ufill(
            0x8E38E38E38E38E39uLL,
            *(_QWORD *)(a1 + 8),
            a4 - 0x8E38E38E38E38E39uLL * ((__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v6) >> 4),
            v36);
        }
        catch ( ... )
        {
          std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
            v24,
            (void **)&a3[144 * a4],
            (void **)(144 * a4 + *(_QWORD *)(a1 + 8)));
          throw;
        }
        v25 = *(char **)(a1 + 8);
        *(_QWORD *)(a1 + 8) = &v25[v23];
        while ( v6 != v25 )
        {
          Windows::Data::Input::RadialControllerTool::operator=((__int64)v6, (__int64)v36);
          v6 += 144;
        }
      }
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v36);
    }
    else
    {
      v13 = 0x8E38E38E38E38E39uLL * ((v12 - *(_QWORD *)a1) >> 4);
      if ( 0x1C71C71C71C71C7LL - v13 < a4 )
        std::_Xlength_error("vector<T> too long");
      v14 = a4 + v13;
      v15 = 0x8E38E38E38E38E39uLL * ((v11 - *(_QWORD *)a1) >> 4);
      v16 = 0x1C71C71C71C71C7LL - (v15 >> 1);
      v17 = 0LL;
      if ( v16 >= v15 )
        v17 = v15 + (v15 >> 1);
      if ( v17 >= v14 )
        v14 = v17;
      v18 = 0LL;
      v33 = 0LL;
      if ( v14 )
      {
        if ( v14 > 0x1C71C71C71C71C7LL || (v18 = (void **)operator new(144 * v14), (v33 = v18) == 0LL) )
          std::_Xbad_alloc();
        v9 = a5;
      }
      v19 = 0x8E38E38E38E38E39uLL * ((__int64)&v6[-*(_QWORD *)a1] >> 4);
      try
      {
        std::vector<Windows::Data::Input::RadialControllerTool>::_Ufill(
          v16,
          &v18[2 * ((__int64)&v6[-*(_QWORD *)a1] >> 4)],
          a4,
          v9);
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          *(char **)a1,
          v6,
          v18);
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          v6,
          *(char **)(a1 + 8),
          (_DWORD *)&v18[18 * a4] + 36 * v19);
      }
      catch ( ... )
      {
        v29 = v33;
        v30 = &v33[18 * v19];
        if ( v33 != v30 )
        {
          do
          {
            Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v29);
            v29 += 18;
          }
          while ( v29 != v30 );
        }
        std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(v31, &v33[18 * v19], &v33[18 * v19] + 18 * a4);
        operator delete(v33);
        throw;
      }
      v20 = *(char **)(a1 + 8);
      v21 = *(char **)a1;
      v22 = 0x8E38E38E38E38E39uLL * ((__int64)&v20[-*(_QWORD *)a1] >> 4) + a4;
      if ( *(_QWORD *)a1 )
      {
        if ( v21 != v20 )
        {
          do
          {
            Windows::Data::Input::RadialControllerTool::~RadialControllerTool((void **)v21);
            v21 += 144;
          }
          while ( v21 != v20 );
          v21 = *(char **)a1;
        }
        operator delete(v21);
      }
      *(_QWORD *)(a1 + 16) = &v18[18 * v14];
      *(_QWORD *)(a1 + 8) = &v18[18 * v22];
      *(_QWORD *)a1 = v18;
      v7 = a2;
    }
  }
  *v7 = *(_QWORD *)a1 + 144 * v10;
  return v7;
}
