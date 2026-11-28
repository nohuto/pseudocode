/*
 * XREFs of ??_GViewControl@@UEAAPEAXI@Z @ 0x18042FEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1ViewControl@@UEAA@XZ @ 0x18042FD8C (--1ViewControl@@UEAA@XZ.c)
 */

ViewControl *__fastcall ViewControl::`scalar deleting destructor'(ViewControl *this, char a2)
{
  ViewControl::~ViewControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
