/*
 * XREFs of ??1CCancelWithEvent@@AEAA@XZ @ 0x18052E994
 * Callers:
 *     ?Release@CCancelWithEvent@@UEAAKXZ @ 0x18052EB90 (-Release@CCancelWithEvent@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCancelWithEvent::~CCancelWithEvent(CCancelWithEvent *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &CCancelWithEvent::`vftable';
  v1 = (void *)*((_QWORD *)this + 2);
  if ( v1 )
    CloseHandle(v1);
}
