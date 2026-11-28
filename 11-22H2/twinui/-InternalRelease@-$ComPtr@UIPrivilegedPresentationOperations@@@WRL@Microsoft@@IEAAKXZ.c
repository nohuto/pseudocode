/*
 * XREFs of ?InternalRelease@?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@IEAAKXZ @ 0x180090FAC
 * Callers:
 *     ?SubscribeToServices@RemoteAppBrokerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008A0E0 (-SubscribeToServices@RemoteAppBrokerFactory@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?InitializePrivilegedOperations@NotesManager@@EEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18008A1B0 (-InitializePrivilegedOperations@NotesManager@@EEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??1RemoteAppBrokerFactory@@UEAA@XZ @ 0x18008CAB8 (--1RemoteAppBrokerFactory@@UEAA@XZ.c)
 *     ??1NotesManager@@UEAA@XZ @ 0x1802DE85C (--1NotesManager@@UEAA@XZ.c)
 *     ??1RemoteAppPrivilegedOperationBroker@@UEAA@XZ @ 0x180354620 (--1RemoteAppPrivilegedOperationBroker@@UEAA@XZ.c)
 *     ??4?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPrivilegedPresentationOperations@@@Z @ 0x1803549E8 (--4-$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPrivilegedPrese.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800D75A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IPrivilegedPresentationOperations>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
