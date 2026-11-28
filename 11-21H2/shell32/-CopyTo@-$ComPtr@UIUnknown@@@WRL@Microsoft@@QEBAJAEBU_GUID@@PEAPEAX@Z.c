/*
 * XREFs of ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180211BF8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VNavPaneShowNetworkFolderOption@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18011CA60 (-CreateInstance@-$SimpleClassFactory@VNavPaneShowNetworkFolderOption@@$0A@@WRL@Microsoft@@UEAAJP.c)
 *     ?CreateInstance@?$SimpleClassFactory@VNavPaneShowThisPCFolderOption@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18011CAF0 (-CreateInstance@-$SimpleClassFactory@VNavPaneShowThisPCFolderOption@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x1805A4CC0 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::CopyTo(_QWORD *a1)
{
  return (**(__int64 (__fastcall ***)(_QWORD))*a1)(*a1);
}
