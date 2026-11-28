/*
 * XREFs of ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x180295CE4
 * Callers:
 *     ??$_Rotate@PEAUInputDialMenuItem@@_JU1@@std@@YAXPEAUInputDialMenuItem@@00PEA_J0@Z @ 0x18029405C (--$_Rotate@PEAUInputDialMenuItem@@_JU1@@std@@YAXPEAUInputDialMenuItem@@00PEA_J0@Z.c)
 *     ??$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802946A8 (--$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAP.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x1802A0378 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180231018 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall InputDialMenuItem::InputDialMenuItem(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = *(_DWORD *)a2;
  std::wstring::wstring((_QWORD *)(a1 + 8), (_QWORD *)(a2 + 8));
  std::wstring::wstring((_QWORD *)(a1 + 40), (_QWORD *)(a2 + 40));
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a2 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 100);
  std::wstring::wstring((_QWORD *)(a1 + 104), (_QWORD *)(a2 + 104));
  std::wstring::wstring((_QWORD *)(a1 + 136), (_QWORD *)(a2 + 136));
  return a1;
}
