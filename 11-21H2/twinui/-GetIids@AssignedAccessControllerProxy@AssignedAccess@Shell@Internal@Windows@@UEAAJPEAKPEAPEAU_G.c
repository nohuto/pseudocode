/*
 * XREFs of ?GetIids@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180163050
 * Callers:
 *     ?GetIids@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800C1F80 (-GetIids@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAJPEAKPEAPEA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetIids(
        __int64 this,
        _DWORD *a2,
        GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>>(
           this,
           a2,
           a3);
}
