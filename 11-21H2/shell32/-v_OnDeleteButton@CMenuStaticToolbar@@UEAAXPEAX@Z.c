/*
 * XREFs of ?v_OnDeleteButton@CMenuStaticToolbar@@UEAAXPEAX@Z @ 0x1800E5B40
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMenuStaticToolbar::v_OnDeleteButton(CMenuStaticToolbar *this, __int64 *a2)
{
  if ( a2 )
  {
    SafeRelease<IUnknown>(a2);
    operator delete(a2, 0x10uLL);
  }
}
