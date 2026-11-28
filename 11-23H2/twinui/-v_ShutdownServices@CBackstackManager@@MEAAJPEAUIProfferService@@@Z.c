/*
 * XREFs of ?v_ShutdownServices@CBackstackManager@@MEAAJPEAUIProfferService@@@Z @ 0x180092840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CBackstackManager::v_ShutdownServices(CBackstackManager *this, struct IProfferService *a2)
{
  __int64 *v2; // rbx
  IUnknown *v3; // rcx

  v2 = (__int64 *)((char *)this + 112);
  v3 = (IUnknown *)*((_QWORD *)this + 14);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v2);
  }
  return 0LL;
}
