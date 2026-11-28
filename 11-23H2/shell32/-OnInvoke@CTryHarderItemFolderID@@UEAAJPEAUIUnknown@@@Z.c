/*
 * XREFs of ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x1802E7310
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemInKnownFolder @ 0x1800926C0 (SHCreateItemInKnownFolder.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ReplaceSearchIDListScope @ 0x1802A4B8C (ReplaceSearchIDListScope.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802E00E0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x180647288 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CTryHarderItemFolderID::OnInvoke(CTryHarderItemFolderID *this, struct IUnknown *a2)
{
  int SearchFolderName; // ebx
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(void *, LPVOID, _QWORD); // rbx
  unsigned int BrowserFlags; // eax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v10; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  struct IScope *v12; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v13; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v15; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v16; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v17[520]; // [rsp+80h] [rbp-80h] BYREF

  SearchFolderName = SHCreateItemInKnownFolder(
                       (const KNOWNFOLDERID *const)((char *)this + 72),
                       0,
                       0LL,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppv);
  if ( SearchFolderName >= 0 )
  {
    SearchFolderName = CoCreateInstance(
                         &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
                         0LL,
                         1u,
                         &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                         &v16);
    if ( SearchFolderName >= 0 )
    {
      SearchFolderName = STORAGE_SHCreateShellItemArrayFromShellItem(
                           ppv,
                           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                           &v13);
      if ( SearchFolderName >= 0 )
      {
        SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, __int64 *, GUID *, struct IScope **))(*(_QWORD *)v16 + 32LL))(
                             v16,
                             v13,
                             &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                             &v12);
        if ( SearchFolderName >= 0 )
        {
          SearchFolderName = (*(__int64 (__fastcall **)(void *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 40LL))(
                               ppv,
                               0LL,
                               &v15);
          if ( SearchFolderName >= 0 )
          {
            SearchFolderName = GetSearchFolderName(g_hinst, v5, v12, 0LL, &v10);
            if ( SearchFolderName >= 0 )
            {
              SearchFolderName = StringCchPrintfW(v17, 520LL, v10, v15);
              if ( SearchFolderName >= 0 )
              {
                SearchFolderName = ReplaceSearchIDListScope(
                                     *((const struct _ITEMIDLIST_ABSOLUTE **)this + 4),
                                     0,
                                     1,
                                     v17,
                                     v12,
                                     v13,
                                     (ITEMIDLIST **)&pv);
                if ( SearchFolderName >= 0 )
                {
                  SearchFolderName = IUnknown_QueryService(
                                       *((IUnknown **)this + 2),
                                       (const GUID *const)&SID_STopLevelBrowser,
                                       &GUID_000214e2_0000_0000_c000_000000000046,
                                       &ppvOut);
                  if ( SearchFolderName >= 0 )
                  {
                    v6 = *(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppvOut + 88LL);
                    BrowserFlags = CTryHarderItem::GetBrowserFlags(*(CTryHarderItem **)ppvOut, a2);
                    SearchFolderName = v6(ppvOut, pv, BrowserFlags);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                  }
                  CoTaskMemFree(pv);
                }
              }
              CoTaskMemFree(v10);
            }
            CoTaskMemFree(v15);
          }
          (*(void (__fastcall **)(struct IScope *))(*(_QWORD *)v12 + 16LL))(v12);
        }
        (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)SearchFolderName;
}
