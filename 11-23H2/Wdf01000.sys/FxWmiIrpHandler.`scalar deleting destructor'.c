/*
 * XREFs of ??_GFxWmiIrpHandler@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxWmiIrpHandler@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxWmiIrpHandler *__fastcall FxWmiIrpHandler::`scalar deleting destructor'(
        FxWmiIrpHandler *this,
        __int64 a2,
        unsigned int a3)
{
  char v3; // bl
  FxWmiIrpHandler *v5; // rcx

  v3 = a2;
  FxWmiIrpHandler::~FxWmiIrpHandler(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    v5 = (FxWmiIrpHandler *)((char *)this - 48);
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      v5 = this;
    }
    FxPoolFree((FX_POOL_TRACKER *)v5);
  }
  return this;
}
