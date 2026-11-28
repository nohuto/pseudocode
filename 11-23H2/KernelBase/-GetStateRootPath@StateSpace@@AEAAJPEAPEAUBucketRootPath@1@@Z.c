/*
 * XREFs of ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18001BFA4
 * Callers:
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180016F00 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x18006EF58 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18007C2D8 (-GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800824B8 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18001BFF8 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 */

__int64 __fastcall StateSpace::GetStateRootPath(StateSpace *this, struct StateSpace::BucketRootPath **a2)
{
  struct StateSpace::BucketRootPath *v2; // rbx
  int StateRootPathInternal; // esi
  const char *v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (StateSpace *)((char *)this + 88);
  if ( *((_QWORD *)this + 11) )
  {
    *a2 = v2;
    return 0LL;
  }
  StateRootPathInternal = StateSpace::GetStateRootPathInternal(this, 1, (StateSpace *)((char *)this + 88));
  if ( StateRootPathInternal >= 0 )
  {
    *a2 = v2;
    return 0LL;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x630,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)StateRootPathInternal,
    (unsigned __int64)"GetStateRootPathInternal",
    v6);
  return (unsigned int)StateRootPathInternal;
}
