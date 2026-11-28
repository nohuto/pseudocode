/*
 * XREFs of ?_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ @ 0x180435064
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180435BF0 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803842E4 (-ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@.c)
 */

void __fastcall DeviceHierarchy::_EvaluateSharingData(DeviceHierarchy *this)
{
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, struct Windows::ApplicationModel::DataTransfer::IDataPackage **); // rbx
  int v4; // [rsp+30h] [rbp+8h] BYREF
  struct Windows::ApplicationModel::DataTransfer::IDataPackage *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 184LL))(*((_QWORD *)this + 27)) >= 0
    && (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 27) + 40LL))(*((_QWORD *)this + 27), &v4) >= 0
    && v4
    && (*(int (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 27) + 48LL))(
         *((_QWORD *)this + 27),
         0LL,
         (char *)this + 272) >= 0 )
  {
    v2 = *((_QWORD *)this + 27);
    v5 = 0LL;
    v3 = *(int (__fastcall **)(__int64, struct Windows::ApplicationModel::DataTransfer::IDataPackage **))(*(_QWORD *)v2 + 112LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
    if ( v3(v2, &v5) >= 0
      && ProximitySendSupportsDataPackage((__int64 (__fastcall ***)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, GUID *, __int64 *))v5) )
    {
      *((_BYTE *)this + 441) = 1;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
  }
  *((_BYTE *)this + 440) = 1;
}
