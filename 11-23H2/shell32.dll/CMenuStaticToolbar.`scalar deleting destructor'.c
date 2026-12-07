/*
 * XREFs of ??_GCMenuStaticToolbar@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECMenuStaticToolbar@@OBBA@EAAPEAXI@Z
 *     ??_ECMenuStaticToolbar@@OIA@EAAPEAXI@Z
 * Callees:
 *     ??1CMenuStaticToolbar@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CMenuStaticToolbar *__fastcall CMenuStaticToolbar::`scalar deleting destructor'(CMenuStaticToolbar *this, char a2)
{
  CMenuStaticToolbar::~CMenuStaticToolbar(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      CZeroInitNew::operator delete(this);
    }
  }
  return this;
}
