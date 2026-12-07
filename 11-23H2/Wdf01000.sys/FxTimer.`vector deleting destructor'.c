/*
 * XREFs of ??_EFxTimer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxTimer@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxTimer *__fastcall FxTimer::`vector deleting destructor'(FxTimer *this, char a2)
{
  FxTimer *v4; // rcx

  FxTimer::~FxTimer(this);
  if ( (a2 & 1) != 0 )
  {
    v4 = (FxTimer *)((char *)this - 48);
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      v4 = this;
    }
    FxPoolFree((FX_POOL_TRACKER *)v4);
  }
  return this;
}
