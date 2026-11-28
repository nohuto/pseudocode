/*
 * XREFs of ??1ATManager@@QEAA@XZ @ 0x18027A6C0
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x180279100 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x18027951C (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x18027A020 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18027A214 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x18027C444 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18027DC94 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     _StartList::GetTempValue_::_1_::dtor$0 @ 0x1802C82F0 (_StartList--GetTempValue_--_1_--dtor$0.c)
 *     _SetRunningState_::_1_::dtor$1 @ 0x1802C8392 (_SetRunningState_--_1_--dtor$1.c)
 *     _StartList::Start_::_1_::dtor$5 @ 0x1802C8698 (_StartList--Start_--_1_--dtor$5.c)
 * Callees:
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x180278DF0 (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@QEAAXXZ @ 0x18027A8FC (-RemoveAll@-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@QEAAXX.c)
 */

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
