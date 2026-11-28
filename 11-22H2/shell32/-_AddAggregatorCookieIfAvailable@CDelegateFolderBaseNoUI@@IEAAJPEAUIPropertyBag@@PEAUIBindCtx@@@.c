/*
 * XREFs of ?_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IEAAJPEAUIPropertyBag@@PEAUIBindCtx@@@Z @ 0x18064B898
 * Callers:
 *     ?_CreateAndInit@CDelegateFolderBaseNoUI@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18064B938 (-_CreateAndInit@CDelegateFolderBaseNoUI@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180024748 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     IUnknown_GetCookieFromProvider @ 0x180649510 (IUnknown_GetCookieFromProvider.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::_AddAggregatorCookieIfAvailable(
        CDelegateFolderBaseNoUI *this,
        struct IPropertyBag *a2,
        struct IBindCtx *a3)
{
  int CookieFromProvider; // ebx
  __int64 v5; // rdx
  CDelegateFolderBaseNoUI *value; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  value = this;
  CookieFromProvider = 0;
  if ( a3
    && (int)GetObjectFromBindCtx(a3, L"ProgressAggregatorProvider", &GUID_00000000_0000_0000_c000_000000000046, &v8) >= 0 )
  {
    CookieFromProvider = IUnknown_GetCookieFromProvider(
                           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v8,
                           v5,
                           &value);
    if ( CookieFromProvider >= 0 )
      CookieFromProvider = PSPropertyBag_WriteDWORD(a2, L"AggregatorCookie", (DWORD)value);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)CookieFromProvider;
}
