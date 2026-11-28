/*
 * XREFs of ??1Container@WalkStructuredState@@QEAA@XZ @ 0x180142FBC
 * Callers:
 *     ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x1801437C8 (-GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z.c)
 * Callees:
 *     CloseStateContainer @ 0x1800E6E50 (CloseStateContainer.c)
 */

void __fastcall WalkStructuredState::Container::~Container(unsigned __int16 **this)
{
  unsigned __int16 *v2; // rcx
  unsigned __int16 *v3; // r8

  v2 = *this;
  if ( v2 )
    CloseStateContainer(v2);
  v3 = this[1];
  if ( v3 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
}
