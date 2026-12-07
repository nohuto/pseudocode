/*
 * XREFs of ??_GCBandIDArray@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Destroy
 */

CBandIDArray *__fastcall CBandIDArray::`scalar deleting destructor'(CBandIDArray *this, char a2)
{
  struct _DSA *v4; // rcx

  *(_QWORD *)this = &CBandIDArray::`vftable';
  v4 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    DSA_Destroy(v4);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
