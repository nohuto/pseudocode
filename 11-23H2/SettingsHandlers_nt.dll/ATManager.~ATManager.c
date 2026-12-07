/*
 * XREFs of ??1ATManager@@QEAA@XZ
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 *     ?SetSlateDefaultAT@@YAJPEAG@Z
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 *     _GetSlateATList_::_1_::dtor$2
 *     _SetRunningState_::_1_::dtor$1
 *     _StartList::GetTempValue_::_1_::dtor$0
 *     _StartList::Start_::_1_::dtor$5
 * Callees:
 *     ??1StartList@@QEAA@XZ
 *     ??_GAccommodation@@QEAAPEAXI@Z
 *     ?RemoveAll@?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@QEAAXXZ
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
      {
        Accommodation::`scalar deleting destructor'(v4);
      }
    }
  }
  ATL::CAtlList<Accommodation *,ATL::CElementTraits<Accommodation *>>::RemoveAll((__int64)v2);
  StartList::~StartList(this);
}
