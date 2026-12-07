/*
 * XREFs of ??1CUserEventTimer@@EEAA@XZ
 * Callers:
 *     ??_ECUserEventTimer@@EEAAPEAXI@Z
 * Callees:
 *     ?_KillIntervalTimer@CUserEventTimer@@AEAAXXZ
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

void __fastcall CUserEventTimer::~CUserEventTimer(CUserEventTimer *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CUserEventTimer::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DeleteCB, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  CUserEventTimer::_KillIntervalTimer(this);
  DestroyWindow(*((HWND *)this + 4));
  v3 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      (PFNDAENUMCALLBACK)CDPA_Base<USEREVENTINFO,CTContainer_PolicyUnOwned<USEREVENTINFO>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 2) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
}
