/*
 * XREFs of ?PublishServices@CIconicRepresentationLoader@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18008DFB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::PublishServices(
        CIconicRepresentationLoader *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  return ((__int64 (__fastcall *)(struct IProfferService *, GUID *, unsigned __int64, char *))a3->lpVtbl->ProfferService)(
           a3,
           &IID_ISplashScreenIconicBitmap,
           ((unsigned __int64)this + 8) & -(__int64)(this != (CIconicRepresentationLoader *)24),
           (char *)this + 104);
}
