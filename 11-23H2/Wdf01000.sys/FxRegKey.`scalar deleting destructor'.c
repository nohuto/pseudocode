/*
 * XREFs of ??_GFxRegKey@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxRegKey@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxRegKey *__fastcall FxRegKey::`scalar deleting destructor'(FxRegKey *this, __int64 a2, unsigned int a3)
{
  char v3; // bl
  FxRegKey *v5; // rcx

  v3 = a2;
  FxRegKey::~FxRegKey(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    v5 = (FxRegKey *)((char *)this - 48);
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      v5 = this;
    }
    FxPoolFree((FX_POOL_TRACKER *)v5);
  }
  return this;
}
