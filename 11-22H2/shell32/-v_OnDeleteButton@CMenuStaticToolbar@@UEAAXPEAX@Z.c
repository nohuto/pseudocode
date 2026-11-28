/*
 * XREFs of ?v_OnDeleteButton@CMenuStaticToolbar@@UEAAXPEAX@Z @ 0x180056640
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMenuStaticToolbar::v_OnDeleteButton(CMenuStaticToolbar *this, __int64 *a2)
{
  __int64 v3; // rcx

  if ( a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    operator delete(a2, 0x10uLL);
  }
}
