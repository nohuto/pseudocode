/*
 * XREFs of ??_EFlowUIBase@@UEAAPEAXI@Z @ 0x1803974E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1FlowUIBase@@UEAA@XZ @ 0x1803970C0 (--1FlowUIBase@@UEAA@XZ.c)
 */

FlowUIBase *__fastcall FlowUIBase::`vector deleting destructor'(FlowUIBase *this, char a2)
{
  FlowUIBase::~FlowUIBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
