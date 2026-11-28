/*
 * XREFs of ??_GViewControl@@UEAAPEAXI@Z @ 0x1804B67B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1ViewControl@@UEAA@XZ @ 0x1804B6698 (--1ViewControl@@UEAA@XZ.c)
 */

ViewControl *__fastcall ViewControl::`scalar deleting destructor'(ViewControl *this, char a2)
{
  ViewControl::~ViewControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
