/*
 * XREFs of ??1CNotifySubclassWndProc@@MEAA@XZ @ 0x1800310F4
 * Callers:
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x180030FE4 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??_ECNotifySubclassWndProc@@MEAAPEAXI@Z @ 0x1805A0CE0 (--_ECNotifySubclassWndProc@@MEAAPEAXI@Z.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x1805C2B80 (--1CSFToolbar@@MEAA@XZ.c)
 * Callees:
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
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
