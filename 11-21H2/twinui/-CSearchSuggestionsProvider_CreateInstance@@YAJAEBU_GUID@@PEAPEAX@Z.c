/*
 * XREFs of ?CSearchSuggestionsProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180364534
 * Callers:
 *     ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180363CA0 (-QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISearchControlBroker@@@Z @ 0x180363EC0 (--$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microso.c)
 */

__int64 __fastcall CSearchSuggestionsProvider_CreateInstance(const struct _GUID *a1, void **a2)
{
  int v3; // ebx
  IUnknown *v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CSearchSuggestionsProvider,ISearchControlBroker,>(&v5);
  if ( v3 >= 0 )
    v3 = ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))v5->QueryInterface)(
           v5,
           &GUID_1382fca2_6ff7_4775_b1af_87d3b3507e95,
           a2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
  return (unsigned int)v3;
}
