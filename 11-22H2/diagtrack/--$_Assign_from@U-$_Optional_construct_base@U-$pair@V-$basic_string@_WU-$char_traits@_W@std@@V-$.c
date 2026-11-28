/*
 * XREFs of ??$_Assign_from@U?$_Optional_construct_base@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@std@@@?$_Optional_construct_base@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@std@@QEAAX$$QEAU01@@Z @ 0x18030C924
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18030D410 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032EBB0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801598B0 (--4-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$bas.c)
 *     ??1?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@QEAA@XZ @ 0x18030CB68 (--1-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$vector@V-$basic_st.c)
 */

char __fastcall std::_Optional_construct_base<std::pair<std::wstring,std::vector<std::wstring>>>::_Assign_from<std::_Optional_construct_base<std::pair<std::wstring,std::vector<std::wstring>>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx

  LOBYTE(v2) = *(_BYTE *)(a1 + 56);
  if ( *(_BYTE *)(a2 + 56) )
  {
    v4 = (__int64 *)(a2 + 32);
    if ( (_BYTE)v2 )
    {
      std::wstring::operator=(a1, a2);
      LOBYTE(v2) = (unsigned __int8)std::vector<std::wstring>::operator=((_QWORD *)(a1 + 32), v4);
    }
    else
    {
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
      *(_QWORD *)(a1 + 24) = 0LL;
      *(_OWORD *)a1 = *(_OWORD *)a2;
      *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 24) = 7LL;
      *(_WORD *)a2 = 0;
      v5 = *(_QWORD *)(a2 + 48);
      v4[2] = 0LL;
      v6 = v4[1];
      v4[1] = 0LL;
      v2 = *v4;
      *v4 = 0LL;
      *(_QWORD *)(a1 + 32) = v2;
      *(_QWORD *)(a1 + 40) = v6;
      *(_QWORD *)(a1 + 48) = v5;
      *(_BYTE *)(a1 + 56) = 1;
    }
  }
  else if ( (_BYTE)v2 )
  {
    LOBYTE(v2) = std::pair<std::wstring,std::vector<std::wstring>>::~pair<std::wstring,std::vector<std::wstring>>((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)a1);
    *(_BYTE *)(a1 + 56) = 0;
  }
  return v2;
}
