/*
 * XREFs of ??_ECUser@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?CleanUp@CUser@@AEAAXXZ
 */

CUser *__fastcall CUser::`vector deleting destructor'(CUser *this, char a2)
{
  bool v4; // zf

  *(_QWORD *)this = &CUser::`vftable';
  CUser::CleanUp(this);
  v4 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v4 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  }
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
