/*
 * XREFs of ??_GCDetailsContainer@@UEAAPEAXI@Z @ 0x18006D900
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x18003AD74 (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CDetailsContainer *__fastcall CDetailsContainer::`scalar deleting destructor'(CDetailsContainer *this, char a2)
{
  CDetailsContainer::~CDetailsContainer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x160uLL);
  return this;
}
