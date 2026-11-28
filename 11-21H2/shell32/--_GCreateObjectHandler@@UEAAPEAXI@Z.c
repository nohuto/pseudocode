/*
 * XREFs of ??_GCreateObjectHandler@@UEAAPEAXI@Z @ 0x180475300
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CreateObjectHandler@@UEAA@XZ @ 0x1804751CC (--1CreateObjectHandler@@UEAA@XZ.c)
 */

CreateObjectHandler *__fastcall CreateObjectHandler::`scalar deleting destructor'(CreateObjectHandler *this, char a2)
{
  CreateObjectHandler::~CreateObjectHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
