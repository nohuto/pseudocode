/*
 * XREFs of ??1CCancelWithEvent@@AEAA@XZ
 * Callers:
 *     ?Release@CCancelWithEvent@@UEAAKXZ
 * Callees:
 *     <none>
 */

void __fastcall CCancelWithEvent::~CCancelWithEvent(CCancelWithEvent *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &CCancelWithEvent::`vftable';
  v1 = (void *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    CloseHandle(v1);
  }
}
