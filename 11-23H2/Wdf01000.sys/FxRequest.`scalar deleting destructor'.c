/*
 * XREFs of ??_GFxRequest@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxRequestBase@@MEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxRequest *__fastcall FxRequest::`scalar deleting destructor'(FxRequest *this, __int64 a2, unsigned int a3)
{
  char v3; // bl
  FxRequest *v5; // rcx

  v3 = a2;
  FxRequestBase::~FxRequestBase(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    v5 = (FxRequest *)((char *)this - 48);
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      v5 = this;
    }
    FxPoolFree((FX_POOL_TRACKER *)v5);
  }
  return this;
}
