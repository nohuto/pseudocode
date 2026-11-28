/*
 * XREFs of ??_GCreateObjectHandler@@UEAAPEAXI@Z @ 0x180503530
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CreateObjectHandler@@UEAA@XZ @ 0x1805033F0 (--1CreateObjectHandler@@UEAA@XZ.c)
 */

CreateObjectHandler *__fastcall CreateObjectHandler::`scalar deleting destructor'(CreateObjectHandler *this, char a2)
{
  CreateObjectHandler::~CreateObjectHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
