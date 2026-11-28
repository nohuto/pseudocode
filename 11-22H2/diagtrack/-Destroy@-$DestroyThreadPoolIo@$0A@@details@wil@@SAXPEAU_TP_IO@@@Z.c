/*
 * XREFs of ?Destroy@?$DestroyThreadPoolIo@$0A@@details@wil@@SAXPEAU_TP_IO@@@Z @ 0x1802116F4
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_TP_IO@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolIo@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180210E94 (--1-$unique_storage@U-$resource_policy@PEAU_TP_IO@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadPoolIo@.c)
 *     ?Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802118B8 (-Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::DestroyThreadPoolIo<0>::Destroy(_TP_IO *a1)
{
  WaitForThreadpoolIoCallbacks(a1, 1);
  CloseThreadpoolIo(a1);
}
