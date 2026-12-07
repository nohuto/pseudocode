/*
 * XREFs of ??_GCDropListControlBase@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECDropListControlBase@@OBA@EAAPEAXI@Z
 * Callees:
 *     ??1CDropListControlBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDropListControlBase *__fastcall CDropListControlBase::`scalar deleting destructor'(
        CDropListControlBase *this,
        char a2)
{
  CDropListControlBase::~CDropListControlBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
