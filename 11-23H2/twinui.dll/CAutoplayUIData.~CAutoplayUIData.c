/*
 * XREFs of ??1CAutoplayUIData@@EEAA@XZ
 * Callers:
 *     ??_GCAutoplayUIData@@EEAAPEAXI@Z
 * Callees:
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ
 */

void __fastcall CAutoplayUIData::~CAutoplayUIData(CAutoplayUIData *this)
{
  CAutoPlayHandlerChooser *v2; // rcx

  *(_QWORD *)this = &CAutoplayUIData::`vftable';
  v2 = (CAutoPlayHandlerChooser *)*((_QWORD *)this + 71);
  if ( v2 )
  {
    CAutoPlayHandlerChooser::Release(v2);
    *((_QWORD *)this + 71) = 0LL;
  }
}
