/*
 * XREFs of ?_OnDestroyEvent@CHostedFlow@@AEAAJPEAUIPopupWindow@@@Z @ 0x180155B80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x18009269C (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C4A4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18015401C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL.c)
 */

__int64 __fastcall CHostedFlow::_OnDestroyEvent(CHostedFlow *this, struct IPopupWindow *a2)
{
  int v3; // ebx
  void *v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
  v3 = AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 80), &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v5 + 104LL))(v5);
    if ( v3 >= 0 )
    {
      v6 = 0LL;
      v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedActionHandler>>>(
             (CHostedFlow *)((char *)this + 112),
             &v6);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, *((unsigned int *)this + 18));
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
    }
  }
  AgileGitPtr::Revoke((CHostedFlow *)((char *)this + 88));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
  return (unsigned int)v3;
}
