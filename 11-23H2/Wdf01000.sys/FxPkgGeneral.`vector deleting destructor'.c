/*
 * XREFs of ??_EFxPkgGeneral@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxPkgGeneral@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxPkgGeneral *__fastcall FxPkgGeneral::`vector deleting destructor'(FxPkgGeneral *this, __int64 a2, unsigned int a3)
{
  char v3; // bl
  FxPkgGeneral *v5; // rcx

  v3 = a2;
  FxPkgGeneral::~FxPkgGeneral(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    v5 = (FxPkgGeneral *)((char *)this - 48);
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      v5 = this;
    }
    FxPoolFree((FX_POOL_TRACKER *)v5);
  }
  return this;
}
