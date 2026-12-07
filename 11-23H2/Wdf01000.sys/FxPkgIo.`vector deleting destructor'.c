/*
 * XREFs of ??_EFxPkgIo@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxPkgIo@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxPkgIo *__fastcall FxPkgIo::`vector deleting destructor'(FxPkgIo *this, __int64 a2, unsigned int a3)
{
  char v3; // bl
  FxPkgIo *v5; // rcx

  v3 = a2;
  FxPkgIo::~FxPkgIo(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    v5 = (FxPkgIo *)((char *)this - 48);
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      v5 = this;
    }
    FxPoolFree((FX_POOL_TRACKER *)v5);
  }
  return this;
}
