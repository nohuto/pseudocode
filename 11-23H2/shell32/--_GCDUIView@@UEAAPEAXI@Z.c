/*
 * XREFs of ??_GCDUIView@@UEAAPEAXI@Z @ 0x18006B310
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDUIView@@UEAA@XZ @ 0x18006B344 (--1CDUIView@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CDUIView *__fastcall CDUIView::`scalar deleting destructor'(CDUIView *this, char a2)
{
  CDUIView::~CDUIView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x160uLL);
  return this;
}
