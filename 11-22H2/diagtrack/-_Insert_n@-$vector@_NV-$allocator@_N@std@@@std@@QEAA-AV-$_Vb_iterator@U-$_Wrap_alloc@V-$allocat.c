/*
 * XREFs of ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x18003F3D8
 * Callers:
 *     ??0?$json_sax_dom_callback_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAA@AEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@2@V?$function@$$A6A_NHW4parse_event_t@detail@nlohmann@@AEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@3@@Z@std@@_N@Z @ 0x18012F9E4 (--0-$json_sax_dom_callback_parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_tra.c)
 *     ?key@?$json_sax_dom_callback_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAA_NAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801306F8 (-key@-$json_sax_dom_callback_parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_t.c)
 *     ?start_array@?$json_sax_dom_callback_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAA_N_K@Z @ 0x180136C9C (-start_array@-$json_sax_dom_callback_parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU.c)
 *     ?start_object@?$json_sax_dom_callback_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAA_N_K@Z @ 0x180136D64 (-start_object@-$json_sax_dom_callback_parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@D.c)
 *     ?push_back@?$vector@_NV?$allocator@_N@std@@@std@@QEAAXAEB_N@Z @ 0x180155B2C (-push_back@-$vector@_NV-$allocator@_N@std@@@std@@QEAAXAEB_N@Z.c)
 * Callees:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x18003F264 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 */

_OWORD *__fastcall std::vector<bool>::_Insert_n(__int64 *a1, _OWORD *a2, __int128 *a3, signed __int64 a4, _BYTE *a5)
{
  __int64 inserted; // rax
  unsigned __int64 *v9; // rdx
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  __int128 v12; // xmm0
  char v13; // bl
  unsigned int *v14; // rsi
  unsigned __int64 v15; // rbx
  int v17; // r10d
  int v18; // r8d
  int v19; // r9d
  int v20; // ebp
  __int128 v21; // [rsp+20h] [rbp-18h] BYREF

  v21 = *a3;
  inserted = std::vector<bool>::_Insert_x(a1, &v21, a4);
  *((_QWORD *)&v21 + 1) = 0LL;
  v9 = (unsigned __int64 *)a2 + 1;
  *(_QWORD *)&v21 = *a1;
  *a2 = (unsigned __int64)v21;
  if ( inserted >= 0 || *v9 >= -inserted )
  {
    v10 = *v9 + inserted;
    v11 = 4 * (v10 >> 5);
  }
  else
  {
    v10 = *v9 + inserted;
    v11 = -4LL - 4 * (~v10 >> 5);
  }
  *(_QWORD *)a2 += v11;
  *v9 = v10;
  *v9 = v10 & 0x1F;
  v12 = *a2;
  v21 = *a2;
  if ( a4 >= 0 || *((_QWORD *)&v21 + 1) >= (unsigned __int64)-a4 )
  {
    v13 = BYTE8(v21) + a4;
    v14 = (unsigned int *)(v21 + 4 * ((unsigned __int64)(*((_QWORD *)&v21 + 1) + a4) >> 5));
  }
  else
  {
    v13 = BYTE8(v21) + a4;
    v14 = (unsigned int *)(-4LL - 4 * ((unsigned __int64)~(*((_QWORD *)&v21 + 1) + a4) >> 5) + v21);
  }
  v15 = v13 & 0x1F;
  v21 = v12;
  if ( v12 != __PAIR128__(v15, (unsigned __int64)v14) )
  {
    v17 = *(_DWORD *)v12;
    v18 = -1 << SBYTE8(v12);
    v19 = ~(-1 << SBYTE8(v12));
    v20 = -(*a5 != 0);
    if ( (unsigned int *)v12 == v14 )
    {
      *(_DWORD *)v12 = v18 & (0xFFFFFFFF >> (32 - v15)) & v20 | v17 & (v19 | ~(0xFFFFFFFF >> (32 - v15)));
    }
    else
    {
      *(_DWORD *)v12 = v19 & v17 | v18 & v20;
      memset_0((void *)(v12 + 4), (unsigned __int8)-(*a5 != 0), (size_t)v14 - v12 - 4);
      if ( v15 )
        *v14 = (0xFFFFFFFF >> (32 - v15)) & v20 | *v14 & ~(0xFFFFFFFF >> (32 - v15));
    }
  }
  return a2;
}
