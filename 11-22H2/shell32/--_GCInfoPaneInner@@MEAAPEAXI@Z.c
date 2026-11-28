/*
 * XREFs of ??_GCInfoPaneInner@@MEAAPEAXI@Z @ 0x18006D880
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInfoPaneInner@@MEAA@XZ @ 0x18003A7E8 (--1CInfoPaneInner@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CInfoPaneInner *__fastcall CInfoPaneInner::`scalar deleting destructor'(CInfoPaneInner *this, char a2)
{
  CInfoPaneInner::~CInfoPaneInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xF0uLL);
  return this;
}
