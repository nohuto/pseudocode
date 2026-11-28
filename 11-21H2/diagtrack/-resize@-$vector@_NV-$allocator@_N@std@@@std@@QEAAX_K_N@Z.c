/*
 * XREFs of ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800C967C
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@PEB_W@std@@@std@@@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA_NPEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@1@_N@Z @ 0x1800C93D4 (--$_Match@V-$allocator@V-$sub_match@PEB_W@std@@@std@@@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@.c)
 *     ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EBF04 (-_Do_capture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x1802FF0C0 (--$_Match@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W.c)
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@1@_N@Z @ 0x1802FF2D0 (--$_Match@V-$allocator@V-$sub_match@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@.c)
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18030357C (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     ??$_Fill_vbool@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@_N@std@@YAXV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@0AEB_N@Z @ 0x1800CAEB8 (--$_Fill_vbool@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@_N@std@@YAXV-$_Vb_.c)
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800CAF94 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x180137154 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1801D6AF4 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 */

void __fastcall std::vector<bool>::resize(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 inserted; // rax
  __int64 v8; // r8
  __int64 v9; // r8
  unsigned __int64 v10; // rdx
  char v11; // cl
  __int128 *v12; // rax
  __int64 *v13; // rcx
  __int64 v14; // rdx
  __int128 v15; // xmm0
  _DWORD v16[4]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v17; // [rsp+30h] [rbp-40h] BYREF
  __int128 v18; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v19[16]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v20[16]; // [rsp+60h] [rbp-10h] BYREF

  LOBYTE(v16[0]) = 0;
  v3 = a1[3];
  if ( v3 >= a2 )
  {
    if ( v3 > a2 )
    {
      v12 = (__int128 *)std::vector<bool>::end(a1, v19);
      v14 = *v13;
      if ( (a2 & 0x8000000000000000uLL) == 0LL )
        *(_QWORD *)&v18 = v14 + 4 * (a2 >> 5);
      else
        *(_QWORD *)&v18 = v14 - (4 * (~a2 >> 5) + 4);
      v15 = *v12;
      *((_QWORD *)&v18 + 1) = a2 & 0x1F;
      v17 = v15;
      std::vector<bool>::erase(a1, v20, &v18, &v17, v16[0]);
    }
  }
  else
  {
    v5 = *a1;
    v6 = a2 - v3;
    if ( (v3 & 0x8000000000000000uLL) != 0LL )
      *(_QWORD *)&v17 = v5 - (4 * (~v3 >> 5) + 4);
    else
      *(_QWORD *)&v17 = v5 + 4 * (v3 >> 5);
    *((_QWORD *)&v17 + 1) = v3 & 0x1F;
    v18 = v17;
    inserted = std::vector<bool>::_Insert_x(a1, &v18, v6);
    *((_QWORD *)&v18 + 1) = 0LL;
    v8 = *a1;
    *(_QWORD *)&v18 = *a1;
    v17 = (unsigned __int64)v18;
    if ( inserted < 0 )
      v9 = v8 - (4 * ((unsigned __int64)~inserted >> 5) + 4);
    else
      v9 = v8 + 4 * ((unsigned __int64)inserted >> 5);
    *(_QWORD *)&v17 = v9;
    v10 = inserted & 0x1F;
    *((_QWORD *)&v17 + 1) = v10;
    if ( v6 >= 0 || v10 >= -v6 )
    {
      v11 = v10 + v6;
      *(_QWORD *)&v18 = v9 + 4 * ((v10 + v6) >> 5);
    }
    else
    {
      v11 = v10 + v6;
      *(_QWORD *)&v18 = v9 - (4 * (~(v10 + v6) >> 5) + 4);
    }
    *((_QWORD *)&v18 + 1) = v11 & 0x1F;
    std::_Fill_vbool<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,bool>(&v17, &v18, v16);
  }
}
