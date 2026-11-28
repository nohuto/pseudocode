/*
 * XREFs of ??1AutoHandleContainer@State@@QEAA@XZ @ 0x18014D0F0
 * Callers:
 *     _lambda_e1223ddafb89013a0364618988eda786_::operator() @ 0x18014D158 (_lambda_e1223ddafb89013a0364618988eda786_--operator().c)
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x18014D5C8 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 * Callees:
 *     CloseStateContainer @ 0x180032D20 (CloseStateContainer.c)
 */

void __fastcall State::AutoHandleContainer::~AutoHandleContainer(HKEY **this)
{
  HKEY *v1; // rcx

  v1 = *this;
  if ( v1 )
    CloseStateContainer(v1);
}
