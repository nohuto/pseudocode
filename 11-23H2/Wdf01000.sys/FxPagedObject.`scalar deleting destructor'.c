/*
 * XREFs of ??_GFxPagedObject@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxPagedObject@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxPagedObject *__fastcall FxPagedObject::`scalar deleting destructor'(FxPagedObject *this, __int64 a2, unsigned int a3)
{
  char v3; // bl
  FxPagedObject *v5; // rcx

  v3 = a2;
  FxPagedObject::~FxPagedObject(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    v5 = (FxPagedObject *)((char *)this - 48);
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      v5 = this;
    }
    FxPoolFree((FX_POOL_TRACKER *)v5);
  }
  return this;
}
