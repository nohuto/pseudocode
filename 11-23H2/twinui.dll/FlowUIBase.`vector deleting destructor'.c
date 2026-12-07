/*
 * XREFs of ??_EFlowUIBase@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FlowUIBase@@UEAA@XZ
 */

FlowUIBase *__fastcall FlowUIBase::`vector deleting destructor'(FlowUIBase *this, char a2)
{
  FlowUIBase::~FlowUIBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
