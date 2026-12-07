/*
 * XREFs of ??1CTrackEvents@@UEAA@XZ
 * Callers:
 *     ??1CPerfTrackProvider@@EEAA@XZ
 *     ??_GCTrackEvents@@UEAAPEAXI@Z
 *     _CPerfTrackProvider::CPerfTrackProvider_::_1_::dtor$0
 * Callees:
 *     DSA_Destroy
 */

void __fastcall CTrackEvents::~CTrackEvents(CTrackEvents *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CTrackEvents::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
}
