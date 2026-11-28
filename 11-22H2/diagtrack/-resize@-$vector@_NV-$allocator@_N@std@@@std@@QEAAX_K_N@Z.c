/*
 * XREFs of ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x18003E6F0
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@PEB_W@std@@@std@@@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA_NPEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@1@_N@Z @ 0x18003E44C (--$_Match@V-$allocator@V-$sub_match@PEB_W@std@@@std@@@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@.c)
 *     ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AAF8C (-_Do_capture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x18033B300 (--$_Match@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W.c)
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@1@_N@Z @ 0x18033B510 (--$_Match@V-$allocator@V-$sub_match@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@.c)
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18033F8BC (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x18003F264 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 *     ??Y?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_J@Z @ 0x18003FEC4 (--Y-$_Vb_const_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_J@Z.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x18003FF20 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ??$_Fill_vbool@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@_N@std@@YAXV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@0AEB_N@Z @ 0x180154C14 (--$_Fill_vbool@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@_N@std@@YAXV-$_Vb_.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1801E30D8 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V_ea_1801E30D8.c)
 */

void __fastcall std::vector<bool>::resize(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 inserted; // rax
  __int64 v8; // r9
  __int64 v9; // r9
  unsigned __int64 v10; // r8
  __int128 v11; // xmm0
  __int128 *v12; // r10
  _DWORD v13[4]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v14; // [rsp+30h] [rbp-40h] BYREF
  __int128 v15; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v17[16]; // [rsp+60h] [rbp-10h] BYREF

  v2 = a1[3];
  LOBYTE(v13[0]) = 0;
  if ( v2 >= a2 )
  {
    if ( v2 > a2 )
    {
      std::vector<bool>::end(a1, v16);
      *((_QWORD *)&v14 + 1) = 0LL;
      *(_QWORD *)&v14 = *a1;
      std::_Vb_const_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+=(&v14, a2);
      v15 = *v12;
      std::vector<bool>::erase(a1, v17, &v14, &v15, v13[0]);
    }
  }
  else
  {
    v5 = *a1;
    v6 = a2 - v2;
    if ( (v2 & 0x8000000000000000uLL) != 0LL )
      *(_QWORD *)&v14 = v5 - (4 * (~v2 >> 5) + 4);
    else
      *(_QWORD *)&v14 = v5 + 4 * (v2 >> 5);
    *((_QWORD *)&v14 + 1) = v2 & 0x1F;
    inserted = std::vector<bool>::_Insert_x(a1, &v14, v6);
    v8 = *a1;
    if ( inserted < 0 )
      v9 = v8 - (4 * ((unsigned __int64)~inserted >> 5) + 4);
    else
      v9 = v8 + 4 * ((unsigned __int64)inserted >> 5);
    v10 = inserted & 0x1F;
    if ( v6 >= 0 || v10 >= -v6 )
    {
      *((_QWORD *)&v14 + 1) = ((_DWORD)v10 + (_DWORD)v6) & 0x1F;
      *(_QWORD *)&v14 = v9 + 4 * ((v10 + v6) >> 5);
    }
    else
    {
      *(_QWORD *)&v14 = v9 - (4 * (~(v10 + v6) >> 5) + 4);
      *((_QWORD *)&v14 + 1) = ((_DWORD)v10 + (_DWORD)v6) & 0x1F;
    }
    v11 = v14;
    *((_QWORD *)&v14 + 1) = inserted & 0x1F;
    v15 = v11;
    *(_QWORD *)&v14 = v9;
    std::_Fill_vbool<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,bool>(&v14, &v15, v13);
  }
}
