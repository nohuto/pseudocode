/*
 * XREFs of ??1?$unique_ptr@UNEWOBJECTINFO@@U?$default_delete@UNEWOBJECTINFO@@@std@@@std@@QEAA@XZ @ 0x1805468D8
 * Callers:
 *     _CNewMenu::BuildNewObjectInfoCache_::_1_::dtor$1 @ 0x180546EB0 (_CNewMenu--BuildNewObjectInfoCache_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<NEWOBJECTINFO>::~unique_ptr<NEWOBJECTINFO>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
