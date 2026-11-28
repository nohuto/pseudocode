/*
 * XREFs of ??1CDropShadowAdorner@@MEAA@XZ @ 0x18056F35C
 * Callers:
 *     ??_ECDropShadowAdorner@@MEAAPEAXI@Z @ 0x1801D3100 (--_ECDropShadowAdorner@@MEAAPEAXI@Z.c)
 *     ??1CSprocketsAdorner@@MEAA@XZ @ 0x18056F3C0 (--1CSprocketsAdorner@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDropShadowAdorner::~CDropShadowAdorner(HGDIOBJ *this)
{
  HDC v2; // rcx

  *this = &CDropShadowAdorner::`vftable';
  if ( !RtlDllShutdownInProgress() )
  {
    DeleteObject(this[10]);
    this[10] = 0LL;
    v2 = (HDC)this[11];
    if ( v2 )
      DeleteDC(v2);
  }
  *this = &CAdornerBase::`vftable';
}
