/*
 * XREFs of ??8nlohmann@@YA_NAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@0@0@Z @ 0x1801BB034
 * Callers:
 *     ??$?8V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@std@@@std@@YA_NAEBV?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@std@@@0@0@Z @ 0x1801B7074 (--$-8V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ??$equal@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@std@@YA_NV?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@std@@@std@@@std@@U_Iterator_base0@2@@0@00@Z @ 0x1801B843C (--$equal@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$bas.c)
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1801C9F48 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     <none>
 */

char __fastcall nlohmann::operator==(unsigned __int8 *a1, __int64 a2)
{
  int v2; // eax
  double v5; // xmm0_8
  char v7; // cl
  _QWORD *v9; // r8
  _QWORD *v10; // rcx
  __int64 v11; // r9
  size_t v12; // rdx
  bool v13; // zf
  __int64 v14; // r8
  double v15; // xmm1_8
  __int64 v16; // rax
  bool v17; // zf
  __int64 v18; // r8
  double v19; // xmm0_8
  __int64 v20; // rax

  v2 = *a1;
  if ( (_BYTE)v2 != *(_BYTE *)a2 )
  {
    switch ( (_BYTE)v2 )
    {
      case 5:
        if ( *(_BYTE *)a2 == 7 )
        {
          v5 = (double)(int)*((_QWORD *)a1 + 1);
          return v5 == *(double *)(a2 + 8);
        }
        v13 = *(_BYTE *)a2 == 6;
LABEL_50:
        if ( v13 )
          return *((_QWORD *)a1 + 1) == *(_QWORD *)(a2 + 8);
        return 0;
      case 7:
        if ( *(_BYTE *)a2 == 5 )
          return *((double *)a1 + 1) == (double)(int)*(_QWORD *)(a2 + 8);
        if ( *(_BYTE *)a2 != 6 )
          return 0;
        v14 = *(_QWORD *)(a2 + 8);
        v7 = 1;
        if ( v14 < 0 )
        {
          v16 = *(_QWORD *)(a2 + 8) & 1LL | (*(_QWORD *)(a2 + 8) >> 1);
          v15 = (double)(int)v16 + (double)(int)v16;
        }
        else
        {
          v15 = (double)(int)v14;
        }
        v17 = *((double *)a1 + 1) == v15;
        break;
      case 6:
        if ( *(_BYTE *)a2 != 7 )
        {
          v13 = *(_BYTE *)a2 == 5;
          goto LABEL_50;
        }
        v18 = *((_QWORD *)a1 + 1);
        v7 = 1;
        if ( v18 < 0 )
        {
          v20 = v18 & 1 | (*((_QWORD *)a1 + 1) >> 1);
          v19 = (double)(int)v20 + (double)(int)v20;
        }
        else
        {
          v19 = (double)(int)v18;
        }
        v17 = v19 == *(double *)(a2 + 8);
        break;
      default:
        return 0;
    }
    if ( v17 )
      return v7;
    return 0;
  }
  if ( !(_BYTE)v2 )
    return 1;
  if ( v2 == 1 )
    return std::operator==<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,std::less<void>,std::allocator<std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>>>(
             *((_QWORD **)a1 + 1),
             *(_QWORD *)(a2 + 8));
  if ( v2 == 2 )
    return std::operator==<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>>(
             *((__int64 **)a1 + 1),
             *(__int64 **)(a2 + 8));
  if ( v2 != 3 )
  {
    if ( v2 == 4 )
      return a1[8] == *(_BYTE *)(a2 + 8);
    if ( v2 != 5 && v2 != 6 )
    {
      if ( v2 != 7 )
      {
        if ( v2 == 8 )
          return nlohmann::byte_container_with_subtype<std::vector<unsigned char>>::operator==(
                   *((_QWORD *)a1 + 1),
                   *(_QWORD *)(a2 + 8));
        return 0;
      }
      v5 = *((double *)a1 + 1);
      return v5 == *(double *)(a2 + 8);
    }
    return *((_QWORD *)a1 + 1) == *(_QWORD *)(a2 + 8);
  }
  v9 = *(_QWORD **)(a2 + 8);
  v10 = (_QWORD *)*((_QWORD *)a1 + 1);
  v11 = v9[2];
  if ( v9[3] >= 0x10uLL )
    v9 = (_QWORD *)*v9;
  v12 = v10[2];
  if ( v10[3] >= 0x10uLL )
    v10 = (_QWORD *)*v10;
  return std::_Traits_equal<std::char_traits<char>>(v10, v12, v9, v11);
}
