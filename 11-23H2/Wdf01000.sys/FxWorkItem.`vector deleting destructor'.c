/*
 * XREFs of ??_EFxWorkItem@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxWorkItem@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxWorkItem *__fastcall FxWorkItem::`vector deleting destructor'(FxWorkItem *this, __int64 a2, unsigned int a3)
{
  char v3; // bl
  FxWorkItem *v5; // rcx

  v3 = a2;
  FxWorkItem::~FxWorkItem(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    v5 = (FxWorkItem *)((char *)this - 48);
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      v5 = this;
    }
    FxPoolFree((FX_POOL_TRACKER *)v5);
  }
  return this;
}
