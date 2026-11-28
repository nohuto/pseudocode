/*
 * XREFs of ??_GCSid@ATL@@UEAAPEAXI@Z @ 0x1800212B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000FFE8 (--3@YAXPEAX@Z.c)
 *     ??1CSid@ATL@@UEAA@XZ @ 0x180021034 (--1CSid@ATL@@UEAA@XZ.c)
 */

ATL::CSid *__fastcall ATL::CSid::`scalar deleting destructor'(ATL::CSid *this, char a2)
{
  ATL::CSid::~CSid(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
