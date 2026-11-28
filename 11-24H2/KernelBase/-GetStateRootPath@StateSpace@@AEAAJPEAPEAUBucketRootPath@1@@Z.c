/*
 * XREFs of ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800A6B1C
 * Callers:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x1800A6590 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800A6650 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800A6D10 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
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
    (void *)0x63E,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)StateRootPathInternal,
    (int)"GetStateRootPathInternal",
    v6);
  return (unsigned int)StateRootPathInternal;
}
