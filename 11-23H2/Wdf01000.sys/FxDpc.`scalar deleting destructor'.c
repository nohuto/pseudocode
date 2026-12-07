/*
 * XREFs of ??_GFxDpc@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxDpc@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxDpc *__fastcall FxDpc::`scalar deleting destructor'(FxDpc *this, __int64 a2, unsigned int a3)
{
  char v3; // bl
  FX_POOL_TRACKER *p_DpcData; // rcx

  v3 = a2;
  FxDpc::~FxDpc(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    p_DpcData = (FX_POOL_TRACKER *)&this[-1].m_Dpc.DpcData;
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      p_DpcData = (FX_POOL_TRACKER *)this;
    }
    FxPoolFree(p_DpcData);
  }
  return this;
}
