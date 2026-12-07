/*
 * XREFs of ??_GCreateObjectHandler@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CreateObjectHandler@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CreateObjectHandler *__fastcall CreateObjectHandler::`scalar deleting destructor'(CreateObjectHandler *this, char a2)
{
  CreateObjectHandler::~CreateObjectHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
