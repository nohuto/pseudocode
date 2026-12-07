/*
 * XREFs of ??$make_shared@UPeoplePaneViewInfo@@AEAPEBGW4ViewType@@AEBUtagSIZE@@@std@@YA?AV?$shared_ptr@UPeoplePaneViewInfo@@@0@AEAPEBG$$QEAW4ViewType@@AEBUtagSIZE@@@Z
 * Callers:
 *     ?LaunchPeoplePane@PeoplePaneViewManager@@UEAAJPEBG0@Z
 * Callees:
 *     ??0PeoplePaneViewInfo@@QEAA@PEBGW4ViewType@@UtagSIZE@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<PeoplePaneViewInfo,unsigned short const * &,enum ViewType,tagSIZE const &>(
        _QWORD *a1,
        _WORD **a2,
        unsigned int *a3)
{
  _DWORD *v7; // [rsp+68h] [rbp+20h]

  v7 = operator new(96LL);
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<PeoplePaneViewInfo>::`vftable';
  PeoplePaneViewInfo::PeoplePaneViewInfo((__int64)(v7 + 4), *a2, *a3, 0x28800000168LL);
  *a1 = v7 + 4;
  a1[1] = v7;
  return a1;
}
