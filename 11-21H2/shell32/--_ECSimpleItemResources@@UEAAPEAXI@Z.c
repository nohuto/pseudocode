/*
 * XREFs of ??_ECSimpleItemResources@@UEAAPEAXI@Z @ 0x180312E50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CSimpleItemResources@@UEAA@XZ @ 0x180312D28 (--1CSimpleItemResources@@UEAA@XZ.c)
 */

CSimpleItemResources *__fastcall CSimpleItemResources::`vector deleting destructor'(
        CSimpleItemResources *this,
        char a2)
{
  CSimpleItemResources::~CSimpleItemResources(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
