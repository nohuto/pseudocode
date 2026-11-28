/*
 * XREFs of ??0?$shared_ptr@VInputGlobalToolHandler@@@std@@QEAA@AEBV01@@Z @ 0x18001FC40
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x18001F2A8 (-Init@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x18001F36C (-Initialize@AppCustomizedMenuMap@@QEAAJV-$shared_ptr@VInputGlobalToolHandler@@@std@@@Z.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VInputGlobalToolHandler@@@std@@QEAAXPEAVInputGlobalToolHandler@@PEAV_Ref_count_base@2@@Z @ 0x18001FC78 (-_Reset0@-$_Ptr_base@VInputGlobalToolHandler@@@std@@QEAAXPEAVInputGlobalToolHandler@@PEAV_Ref_co.c)
 */

_QWORD *__fastcall std::shared_ptr<InputGlobalToolHandler>::shared_ptr<InputGlobalToolHandler>(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  std::_Ptr_base<InputGlobalToolHandler>::_Reset0(a1, v4);
  return a1;
}
