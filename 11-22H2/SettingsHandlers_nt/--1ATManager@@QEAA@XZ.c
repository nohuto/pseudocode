/*
 * XREFs of ??1ATManager@@QEAA@XZ @ 0x180228194
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x180226708 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x180226AD4 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x180226FA0 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x180227938 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x180227B30 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x180227D18 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x180229F9C (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18022B7B0 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     _StartList::GetTempValue_::_1_::dtor$0 @ 0x180277F66 (_StartList--GetTempValue_--_1_--dtor$0.c)
 *     _GetSlateATList_::_1_::dtor$2 @ 0x180277FF6 (_GetSlateATList_--_1_--dtor$2.c)
 *     _SetRunningState_::_1_::dtor$1 @ 0x180278056 (_SetRunningState_--_1_--dtor$1.c)
 *     _StartList::Start_::_1_::dtor$5 @ 0x18027809E (_StartList--Start_--_1_--dtor$5.c)
 * Callees:
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x1802263B4 (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@QEAAXXZ @ 0x1802283DC (-RemoveAll@-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@QEAAXX.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ATManager::~ATManager(ATManager *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rsi
  Accommodation *v4; // rcx

  v2 = (_QWORD *)((char *)this + 304);
  if ( *((_QWORD *)this + 40) )
  {
    v3 = (_QWORD *)*v2;
    while ( v3 )
    {
      v4 = (Accommodation *)v3[2];
      v3 = (_QWORD *)*v3;
      if ( v4 )
        Accommodation::`scalar deleting destructor'(v4);
    }
  }
  ATL::CAtlList<Accommodation *,ATL::CElementTraits<Accommodation *>>::RemoveAll(v2);
  StartList::~StartList(this);
}
