/*
 * XREFs of ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18025C770
 * Callers:
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x180257524 (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x18009A994 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18009BE14 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x1800BFE54 (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetLanguageResourcePool(const struct _GUID *a1, void **a2)
{
  HRESULT v3; // ebx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  struct IUnknown *v6; // [rsp+38h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  DelayAllocateTLS(&g_tlsWBCache, L"WBCache");
  v3 = CachedSTAObject_QueryInterface(g_tlsWBCache, &v5, &GUID_7b732139_70db_4196_a7ae_5406ed4457c5, a2);
  if ( v3 == 1 )
  {
    v3 = CoCreateInstance(
           &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
           0LL,
           1u,
           &GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
           &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, GUID *, struct IUnknown **))(*(_QWORD *)ppv + 80LL))(
             ppv,
             &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
             &v6);
      if ( v3 >= 0 )
      {
        if ( v5 )
          CachedSTAObject_SetObject(g_tlsWBCache, v6);
        v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))v6->lpVtbl->QueryInterface)(
               v6,
               &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
               a2);
        ((void (__fastcall *)(struct IUnknown *))v6->lpVtbl->Release)(v6);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v3;
}
