/*
 * XREFs of ?QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1806AB1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180275580 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 */

__int64 __fastcall CSourceViewSizePreference::QueryService(
        unsigned int (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  __int64 v8; // rax
  __int64 *v9; // rax
  unsigned int Service; // ebx
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LaunchSourceViewSizePreference.SubAuthority;
  if ( !v5 )
    return (**(this - 5))((char *)this - 40, a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LaunchSourceAppUserModelId.SubAuthority;
  if ( v8 )
  {
    v9 = CWRLObjectWithGITSite::SiteUnk((__int64)(this - 5), v12);
    Service = IUnknown_QueryService((IUnknown *)*v9, a2, a3, a4);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v12);
  }
  else
  {
    return (**(this - 5))((char *)this - 40, a3, a4);
  }
  return Service;
}
