/*
 * XREFs of ??_GCDropListControlBase@@MEAAPEAXI@Z @ 0x18035C950
 * Callers:
 *     ??_ECDropListControlBase@@OBA@EAAPEAXI@Z @ 0x18013CC80 (--_ECDropListControlBase@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CDropListControlBase@@MEAA@XZ @ 0x18035C51C (--1CDropListControlBase@@MEAA@XZ.c)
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
