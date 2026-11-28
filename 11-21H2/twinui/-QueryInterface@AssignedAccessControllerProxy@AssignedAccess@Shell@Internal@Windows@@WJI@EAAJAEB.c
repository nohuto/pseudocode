/*
 * XREFs of ?QueryInterface@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C20A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::QueryInterface(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>::QueryInterface(
           a1 - 152,
           a2,
           a3);
}
