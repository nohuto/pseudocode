/*
 * XREFs of ??1CNotifySubclassWndProc@@MEAA@XZ
 * Callers:
 *     ??1CMenuStaticToolbar@@MEAA@XZ
 *     ??1CSFToolbar@@MEAA@XZ
 *     ??_ECNotifySubclassWndProc@@MEAAPEAXI@Z
 * Callees:
 *     DSA_Destroy
 */

void __fastcall CNotifySubclassWndProc::~CNotifySubclassWndProc(CNotifySubclassWndProc *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CNotifySubclassWndProc::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
