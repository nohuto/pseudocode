/*
 * XREFs of ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E1D70
 * Callers:
 *     ??$_MakeAndInitializeOnSTAThread@VLocalSTAServerWrapper@@UIUnknown@@V_lambda_e117d82d43412a9c0c2e4cf3c5211455_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIUnknown@@AEBV_lambda_e117d82d43412a9c0c2e4cf3c5211455_@@@Z @ 0x1800D654C (--$_MakeAndInitializeOnSTAThread@VLocalSTAServerWrapper@@UIUnknown@@V_lambda_e117d82d43412a9c0c2.c)
 *     _lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_::operator() @ 0x18011C2E8 (_lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_--operator().c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18025DDE0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$As@UIContextMenu@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIContextMenu@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802BA668 (--$As@UIContextMenu@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIContextMenu@@@WRL@Mi.c)
 *     ?HandleMenuMsg2@OOPContextMenuWrapper@@UEAAJI_K_JPEA_J@Z @ 0x1802BC5F0 (-HandleMenuMsg2@OOPContextMenuWrapper@@UEAAJI_K_JPEA_J@Z.c)
 *     ?HandleMenuMsg@OOPContextMenuWrapper@@UEAAJI_K_J@Z @ 0x1802BC720 (-HandleMenuMsg@OOPContextMenuWrapper@@UEAAJI_K_J@Z.c)
 *     ?ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z @ 0x180355200 (-ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_12603dae6e80c2220100b0c8836f21bd_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_12603dae6e80c2220100b0c8836f21bd_@@@Z @ 0x18068D010 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::AgileRef::InternalResolve(
        Microsoft::WRL::AgileRef *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v3; // rcx

  *a3 = 0LL;
  v3 = *(_QWORD *)this;
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)v3 + 24LL))(v3, a2);
  else
    return 0LL;
}
