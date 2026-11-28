/*
 * XREFs of ??1CCancelWithEvent@@AEAA@XZ @ 0x1805C83C4
 * Callers:
 *     ?Release@CCancelWithEvent@@UEAAKXZ @ 0x1805C85C0 (-Release@CCancelWithEvent@@UEAAKXZ.c)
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
