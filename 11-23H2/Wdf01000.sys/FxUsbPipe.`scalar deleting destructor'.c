/*
 * XREFs of ??_GFxUsbPipe@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxUsbPipe@@MEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxUsbPipe *__fastcall FxUsbPipe::`scalar deleting destructor'(FxUsbPipe *this, __int64 a2, unsigned int a3)
{
  char v3; // bl
  FX_POOL_TRACKER *p_m_PipeInformation; // rcx

  v3 = a2;
  FxUsbPipe::~FxUsbPipe(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    p_m_PipeInformation = (FX_POOL_TRACKER *)&this[-1].m_PipeInformation;
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      p_m_PipeInformation = (FX_POOL_TRACKER *)this;
    }
    FxPoolFree(p_m_PipeInformation);
  }
  return this;
}
