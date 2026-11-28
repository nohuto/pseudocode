/*
 * XREFs of ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x180043314
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x180042AAC (-Init@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x18006B498 (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VInputGlobalToolHandler@@@std@@QEAAXPEAVInputGlobalToolHandler@@PEAV_Ref_count_base@2@@Z @ 0x180092BB0 (-_Reset0@-$_Ptr_base@VInputGlobalToolHandler@@@std@@QEAAXPEAVInputGlobalToolHandler@@PEAV_Ref_co.c)
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<InputGlobalToolHandler>(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx

  v2 = operator new(0xE8uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<InputGlobalToolHandler>::`vftable';
    InputGlobalToolHandler::InputGlobalToolHandler((InputGlobalToolHandler *)(v2 + 4));
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<InputGlobalToolHandler>::_Reset0(a1, v3 + 4, v3);
  return a1;
}
