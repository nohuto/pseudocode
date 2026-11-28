/*
 * XREFs of ??_GCDropListControlBase@@MEAAPEAXI@Z @ 0x1803E3950
 * Callers:
 *     ??_ECDropListControlBase@@OBA@EAAPEAXI@Z @ 0x180171EF0 (--_ECDropListControlBase@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CDropListControlBase@@MEAA@XZ @ 0x1803E3510 (--1CDropListControlBase@@MEAA@XZ.c)
 */

CDropListControlBase *__fastcall CDropListControlBase::`scalar deleting destructor'(
        CDropListControlBase *this,
        char a2)
{
  CDropListControlBase::~CDropListControlBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
