/*
 * XREFs of ?QueryService@CLayoutManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLayoutManager::QueryService(
        CLayoutManager *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  struct IUnknown *AsSite; // rax
  unsigned __int32 Service; // ebx
  __int64 *v11; // rax
  __int64 v12; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ImmersiveLayout.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ImmersiveLayout.Revision )
  {
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ImmersiveLayout.SubAuthority;
  }
  if ( v6 )
  {
    v11 = CWRLObjectWithGITSite::SiteUnk((__int64)this - 40, &v12);
    Service = IUnknown_QueryService((IUnknown *)*v11, a2, a3, a4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
  }
  else
  {
    AsSite = CSourceViewSizePreference::GetAsSite((__int64)this - 72);
    return ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))AsSite->lpVtbl->QueryInterface)(
             AsSite,
             a3,
             a4);
  }
  return Service;
}
