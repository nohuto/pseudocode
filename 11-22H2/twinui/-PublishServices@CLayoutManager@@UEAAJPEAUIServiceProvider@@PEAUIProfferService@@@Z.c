/*
 * XREFs of ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18001BBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180024C40 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::PublishServices(
        CLayoutManager *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  char *v3; // rdi
  __int64 result; // rax

  v3 = (char *)this - 96;
  result = CLayoutManager::_Initialize((CLayoutManager *)((char *)this - 96), a2);
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(struct IProfferService *, SID *, unsigned __int64, char *))a3->lpVtbl->ProfferService)(
             a3,
             &SID_ImmersiveLayout,
             ((unsigned __int64)this - 24) & -(__int64)(v3 != 0LL),
             (char *)this + 64);
  return result;
}
