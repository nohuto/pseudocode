/*
 * XREFs of ??_EFxInterrupt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxInterrupt@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxInterrupt *__fastcall FxInterrupt::`vector deleting destructor'(FxInterrupt *this, __int64 a2, unsigned int a3)
{
  char v3; // bl
  FxInterrupt *v5; // rcx

  v3 = a2;
  FxInterrupt::~FxInterrupt(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    v5 = (FxInterrupt *)((char *)this - 48);
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      v5 = this;
    }
    FxPoolFree((FX_POOL_TRACKER *)v5);
  }
  return this;
}
