/*
 * XREFs of ??_ECDropShadowAdorner@@MEAAPEAXI@Z @ 0x1801D3100
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CDropShadowAdorner@@MEAA@XZ @ 0x18056F35C (--1CDropShadowAdorner@@MEAA@XZ.c)
 */

CDropShadowAdorner *__fastcall CDropShadowAdorner::`vector deleting destructor'(CDropShadowAdorner *this, char a2)
{
  CDropShadowAdorner::~CDropShadowAdorner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
