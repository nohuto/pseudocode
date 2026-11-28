/*
 * XREFs of ??_GCCDBurnFolder@@MEAAPEAXI@Z @ 0x1803CC300
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CCDBurnFolder@@MEAA@XZ @ 0x1803CC058 (--1CCDBurnFolder@@MEAA@XZ.c)
 */

CCDBurnFolder *__fastcall CCDBurnFolder::`scalar deleting destructor'(CCDBurnFolder *this, char a2)
{
  CCDBurnFolder::~CCDBurnFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
