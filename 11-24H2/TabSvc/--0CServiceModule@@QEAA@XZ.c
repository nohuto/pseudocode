/*
 * XREFs of ??0CServiceModule@@QEAA@XZ @ 0x18001C038
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x180002970 (_dynamic_initializer_for___Module__.c)
 * Callees:
 *     ??0?$_Deque_alloc@$0A@U?$_Deque_base_types@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@AEBV?$allocator@UtagDESKTOP_SWITCH_REPORT@@@1@@Z @ 0x18001BB18 (--0-$_Deque_alloc@$0A@U-$_Deque_base_types@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_S.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@KV?$allocator@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@2@XZ @ 0x180027F10 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@KV-$allocator@K@std@@@std@@@std@@QEAAPEAU-$_.c)
 */

// Hidden C++ exception states: #wind=12
CServiceModule *__fastcall CServiceModule::CServiceModule(CServiceModule *this)
{
  _Module = &CServiceModule::`vftable';
  unk_18004C238 = 10LL;
  qword_18004C230 = (__int64)&unk_18004C1E0;
  qword_18004C298 = 10LL;
  qword_18004C290 = (__int64)&unk_18004C240;
  qword_18004C348 = 10LL;
  qword_18004C340 = (__int64)&unk_18004C2A0;
  dword_18004C390 = -1;
  qword_18004C398 = 0LL;
  SRWLock = 0LL;
  qword_18004C3A8 = 0LL;
  qword_18004C3B0 = 0LL;
  stru_18004C3B8.Ptr = 0LL;
  qword_18004C3C0 = 0LL;
  qword_18004C3C8 = 0LL;
  *(_QWORD *)&qword_18004C3D0 = 0LL;
  qword_18004C3D8 = 0LL;
  qword_18004C3E0 = 0LL;
  stru_18004C3E8.Ptr = 0LL;
  std::_Deque_alloc<0,std::_Deque_base_types<tagDESKTOP_SWITCH_REPORT>>::_Deque_alloc<0,std::_Deque_base_types<tagDESKTOP_SWITCH_REPORT>>(&qword_18004C3F0);
  qword_18004C418 = 0LL;
  qword_18004C420 = 0LL;
  qword_18004C418 = std::_Tree_alloc<0,std::_Tree_base_types<unsigned long>>::_Buyheadnode();
  _InterlockedExchange(&dword_18004C428, 0);
  _InterlockedExchange(&dword_18004C42C, 0);
  qword_18004C430 = 0LL;
  stru_18004C438.Ptr = 0LL;
  qword_18004C440 = 0LL;
  byte_18004C448 = 0;
  return (CServiceModule *)&_Module;
}
