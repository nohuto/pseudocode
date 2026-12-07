/*
 * XREFs of ?s_AddCategoryDescription@CBaseCategorizer@@CAHPEBK0PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UICategoryDescription@@V?$CTContainer_PolicyUnOwned@UICategoryDescription@@@@@@QEAAJPEAUICategoryDescription@@PEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBaseCategorizer::s_AddCategoryDescription(const unsigned int *a1, const unsigned int *a2, HDPA *a3)
{
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (*((int (__fastcall **)(HDPA *, _QWORD, void **))*a3 + 8))(a3, *a1, &v5) >= 0
    && (int)CDPA_Base<ICategoryDescription,CTContainer_PolicyUnOwned<ICategoryDescription>>::AppendPtr(a3 + 16, v5) < 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 1LL;
}
