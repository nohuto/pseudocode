/*
 * XREFs of ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppPrivilegedOperationBroker@@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedWindowingOperations@@@Z
 * Callees:
 *     ??4?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPrivilegedPresentationOperations@@@Z
 *     ??4?$ComPtr@UIPrivilegedWindowingOperations@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPrivilegedWindowingOperations@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::RuntimeClassInitialize(
        RemoteAppPrivilegedOperationBroker *this,
        struct IPrivilegedPresentationOperations *a2,
        struct IPrivilegedWindowingOperations *a3)
{
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v5 = 10LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappprivilegedoperationbroker.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !a3 )
  {
    v5 = 11LL;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<IPrivilegedPresentationOperations>::operator=((__int64 *)this + 2, (__int64)a2);
  Microsoft::WRL::ComPtr<IPrivilegedWindowingOperations>::operator=((__int64 *)this + 3, (__int64)a3);
  return 0LL;
}
