/*
 * XREFs of ??_EFxRequestMemory@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxRequestMemory@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxRequestMemory *__fastcall FxRequestMemory::`vector deleting destructor'(
        FxRequestMemory *this,
        __int64 a2,
        unsigned int a3)
{
  char v3; // bl
  FxRequestMemory *v5; // rcx

  v3 = a2;
  FxRequestMemory::~FxRequestMemory(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    v5 = (FxRequestMemory *)((char *)this - 48);
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      v5 = this;
    }
    FxPoolFree((FX_POOL_TRACKER *)v5);
  }
  return this;
}
