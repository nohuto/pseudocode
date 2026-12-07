/*
 * XREFs of ??1FxDmaEnabler@@UEAA@XZ
 * Callers:
 *     ??_EFxDmaEnabler@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 */

void __fastcall FxDmaEnabler::~FxDmaEnabler(FxDmaEnabler *this, __int64 a2, unsigned int a3)
{
  char v4; // al

  this->__vftable = (FxDmaEnabler_vtbl *)FxDmaEnabler::`vftable';
  v4 = *((_BYTE *)this + 380);
  if ( (v4 & 0x20) != 0 )
  {
    if ( (v4 & 8) != 0 )
    {
      ExDeleteNPagedLookasideList(&this->m_SGList.ScatterGatherProfile.Lookaside);
    }
    else if ( (v4 & 4) == 0 )
    {
      ExFreePoolWithTag(this->m_SGList.ScatterGatherProfile.Lookaside.L.SingleListHead.Next, 0);
    }
    *((_BYTE *)this + 380) &= ~0x20u;
  }
  FxNonPagedObject::~FxNonPagedObject(this, a2, a3);
}
