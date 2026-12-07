/*
 * XREFs of ??_GFxWmiIrpHandler@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxWmiIrpHandler@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxWmiIrpHandler *__fastcall FxWmiIrpHandler::`scalar deleting destructor'(FxWmiIrpHandler *this, char a2)
{
  FxWmiIrpHandler::~FxWmiIrpHandler(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
