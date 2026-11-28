/*
 * XREFs of ??_ECActionExecutionBroker@@UEAAPEAXI@Z @ 0x180150BD0
 * Callers:
 *     ??_ECActionExecutionBroker@@WEI@EAAPEAXI@Z @ 0x1800D7EE0 (--_ECActionExecutionBroker@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CActionExecutionBroker@@UEAA@XZ @ 0x1801507AC (--1CActionExecutionBroker@@UEAA@XZ.c)
 */

CActionExecutionBroker *__fastcall CActionExecutionBroker::`vector deleting destructor'(
        CActionExecutionBroker *this,
        char a2)
{
  CActionExecutionBroker::~CActionExecutionBroker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
