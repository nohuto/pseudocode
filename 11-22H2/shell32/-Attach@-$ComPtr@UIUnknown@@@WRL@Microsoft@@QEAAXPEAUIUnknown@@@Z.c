/*
 * XREFs of ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAXPEAUIUnknown@@@Z @ 0x1800D1EFC
 * Callers:
 *     ?EnumTombstones@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1800D1BF0 (-EnumTombstones@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x1801A04A0 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1802BC918 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?ActivateHandlerInHost@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180326E40 (-ActivateHandlerInHost@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x18069D330 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ @ 0x18069D820 (-Shutdown@CSyncIntegrationManager@@UEAAXXZ.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x18069EBC4 (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
