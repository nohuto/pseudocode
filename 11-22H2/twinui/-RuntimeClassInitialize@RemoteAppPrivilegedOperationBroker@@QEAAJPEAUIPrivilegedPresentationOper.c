/*
 * XREFs of ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@@Z @ 0x180354AA8
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppPrivilegedOperationBroker@@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedWindowingOperations@@@Z @ 0x180354488 (--$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperatio.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPrivilegedPresentationOperations@@@Z @ 0x1803549E8 (--4-$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPrivilegedPrese.c)
 *     ??4?$ComPtr@UIPrivilegedWindowingOperations@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPrivilegedWindowingOperations@@@Z @ 0x180354A48 (--4-$ComPtr@UIPrivilegedWindowingOperations@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPrivilegedWindowin.c)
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
      (void *)v5,
      (int)"shell\\twinui\\remoteapp\\lib\\remoteappprivilegedoperationbroker.cpp",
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
