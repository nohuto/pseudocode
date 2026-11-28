/*
 * XREFs of ??_GCDUIView@@UEAAPEAXI@Z @ 0x18006A6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDUIView@@UEAA@XZ @ 0x18006A6D4 (--1CDUIView@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CDUIView *__fastcall CDUIView::`scalar deleting destructor'(CDUIView *this, char a2)
{
  CDUIView::~CDUIView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x160uLL);
  return this;
}
