/*
 * XREFs of ??_ECSimpleItemResources@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleItemResources@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSimpleItemResources *__fastcall CSimpleItemResources::`vector deleting destructor'(
        CSimpleItemResources *this,
        char a2)
{
  CSimpleItemResources::~CSimpleItemResources(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
