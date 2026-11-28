/*
 * XREFs of ??1ATManager@@QEAA@XZ @ 0x1801F87B0
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1801F6824 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F6CC0 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801F7394 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801F7C4C (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801F7F40 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1801F8244 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1801FABF0 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801FCB8C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     _StartList::Start_::_1_::dtor$5 @ 0x180249E62 (_StartList--Start_--_1_--dtor$5.c)
 *     _GetInboxATAutoStart_::_1_::dtor$2 @ 0x180249EBC (_GetInboxATAutoStart_--_1_--dtor$2.c)
 *     _GetSlateATList_::_1_::dtor$2 @ 0x180249F16 (_GetSlateATList_--_1_--dtor$2.c)
 *     _SetRunningState_::_1_::dtor$1 @ 0x180249F9D (_SetRunningState_--_1_--dtor$1.c)
 *     _SetSlateDefaultAT_::_1_::dtor$1 @ 0x180249FD3 (_SetSlateDefaultAT_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 *     ?RemoveAll@?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@QEAAXXZ @ 0x1801F8A30 (-RemoveAll@-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@QEAAXX.c)
 *     ??1Accommodation@@QEAA@XZ @ 0x1801F8CD8 (--1Accommodation@@QEAA@XZ.c)
 */

void __fastcall ATManager::~ATManager(ATManager *this)
{
  _QWORD *v2; // rdi
  Accommodation *v3; // rsi

  if ( *((_QWORD *)this + 40) )
  {
    v2 = (_QWORD *)*((_QWORD *)this + 38);
    while ( v2 )
    {
      v3 = (Accommodation *)v2[2];
      v2 = (_QWORD *)*v2;
      if ( v3 )
      {
        Accommodation::~Accommodation(v3);
        operator delete(v3);
      }
    }
  }
  ATL::CAtlList<Accommodation *,ATL::CElementTraits<Accommodation *>>::RemoveAll((char *)this + 304);
  StartList::~StartList(this);
}
