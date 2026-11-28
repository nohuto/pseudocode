/*
 * XREFs of ?s_AddCategoryDescription@CBaseCategorizer@@CAHPEBK0PEAX@Z @ 0x18028EEE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@UICategoryDescription@@V?$CTContainer_PolicyUnOwned@UICategoryDescription@@@@@@QEAAJPEAUICategoryDescription@@PEAH@Z @ 0x18028967C (-AppendPtr@-$CDPA_Base@UICategoryDescription@@V-$CTContainer_PolicyUnOwned@UICategoryDescription.c)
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
