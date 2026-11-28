/*
 * XREFs of ?GetIAccessiblePair@CAccessibleExWrapperBase@@UEAAJPEAPEAUIAccessible@@PEAJ@Z @ 0x180112510
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessibleExWrapperBase::GetIAccessiblePair(
        CAccessibleExWrapperBase *this,
        struct IAccessible **a2,
        int *a3)
{
  struct IAccessible *v3; // rcx

  v3 = (struct IAccessible *)((char *)this - 64);
  *a2 = v3;
  ((void (__fastcall *)(struct IAccessible *))v3->lpVtbl->AddRef)(v3);
  *a3 = 0;
  return 0LL;
}
