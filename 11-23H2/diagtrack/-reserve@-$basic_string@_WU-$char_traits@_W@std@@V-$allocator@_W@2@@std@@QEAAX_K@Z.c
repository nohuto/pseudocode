/*
 * XREFs of ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x1800B2CD0
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x18009F840 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ??$_Construct@PEAD@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXQEAD0Uforward_iterator_tag@1@@Z @ 0x1801D2580 (--$_Construct@PEAD@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXQEAD0Ufo.c)
 *     ??$?0V?$_String_view_iterator@U?$char_traits@D@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_view_iterator@U?$char_traits@D@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x1801E709C (--$-0V-$_String_view_iterator@U-$char_traits@D@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022EE24 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?SanitizeSqlString@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1802FE7DC (-SanitizeSqlString@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800368D0 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801646E0 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

void __fastcall std::wstring::reserve(void **Src, unsigned __int64 a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v5; // rbp
  __int64 v6; // r14
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  size_t v9; // rcx
  void *v10; // r15
  size_t v11; // r8
  void *v12; // rbx
  unsigned __int64 v13; // rdx
  char *v14; // rbx
  void *v15; // rcx
  unsigned __int64 v16; // rdx

  v2 = (unsigned __int64)Src[2];
  if ( v2 > a2 )
    return;
  v5 = (unsigned __int64)Src[3];
  if ( v5 < a2 )
  {
    v6 = 0x7FFFFFFFFFFFFFFELL;
    if ( 0x7FFFFFFFFFFFFFFELL - v2 < a2 - v2 )
      std::_Xlength_error("string too long");
    v7 = a2 | 7;
    if ( (a2 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v10 = (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(0xFFFFFFFFFFFFFFFEuLL);
    }
    else
    {
      v8 = v5 >> 1;
      if ( v5 > 0x7FFFFFFFFFFFFFFELL - (v5 >> 1) )
      {
        v9 = -2LL;
      }
      else
      {
        v6 = v8 + v5;
        if ( v7 >= v8 + v5 )
          v6 = a2 | 7;
        if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_28;
        v9 = 2 * (v6 + 1);
        if ( v9 < 0x1000 )
        {
          if ( v9 )
            v10 = operator new(v9);
          else
            v10 = 0LL;
          goto LABEL_15;
        }
      }
      v10 = (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v9);
    }
LABEL_15:
    Src[2] = (void *)a2;
    v11 = 2 * v2 + 2;
    Src[3] = (void *)v6;
    if ( v5 < 8 )
    {
      memcpy_0(v10, Src, v11);
LABEL_17:
      *Src = v10;
      Src[2] = (void *)v2;
      return;
    }
    v12 = *Src;
    memcpy_0(v10, *Src, v11);
    v13 = 2 * v5 + 2;
    if ( v13 < 0x1000 )
    {
      operator delete(v12, v13);
      goto LABEL_17;
    }
    v15 = (void *)*((_QWORD *)v12 - 1);
    v16 = 2 * v5 + 41;
    if ( (unsigned __int64)((_BYTE *)v12 - (_BYTE *)v15 - 8) <= 0x1F )
    {
      operator delete(v15, v16);
      goto LABEL_17;
    }
    _o__invalid_parameter_noinfo_noreturn(v15, v16);
    __debugbreak();
LABEL_28:
    std::_Throw_bad_array_new_length();
  }
  if ( v5 != a2 && a2 < 8 && v5 >= 8 )
  {
    v14 = (char *)*Src;
    memcpy_0(Src, *Src, 2 * v2 + 2);
    std::_Deallocate<16,0>(v14, 2LL * (_QWORD)Src[3] + 2);
    Src[3] = (void *)7;
  }
}
