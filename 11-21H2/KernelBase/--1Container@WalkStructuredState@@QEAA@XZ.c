/*
 * XREFs of ??1Container@WalkStructuredState@@QEAA@XZ @ 0x18011D51C
 * Callers:
 *     ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x18011DCD8 (-GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z.c)
 * Callees:
 *     CloseStateContainer @ 0x1800496C0 (CloseStateContainer.c)
 */

void __fastcall WalkStructuredState::Container::~Container(HKEY **this)
{
  HKEY *v2; // rcx
  HKEY *v3; // r8

  v2 = *this;
  if ( v2 )
    CloseStateContainer(v2);
  v3 = this[1];
  if ( v3 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
}
