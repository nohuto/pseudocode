/*
 * XREFs of ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x180298470
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCreateItemInKnownFolder @ 0x18008B960 (SHCreateItemInKnownFolder.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802282F0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ReplaceSearchIDListScope @ 0x180262158 (ReplaceSearchIDListScope.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x1805966B0 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CTryHarderItemFolderID::OnInvoke(CTryHarderItemFolderID *this, struct IUnknown *a2)
{
  int SearchFolderName; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 (__fastcall *v7)(void *, LPVOID, _QWORD); // rbx
  unsigned int BrowserFlags; // eax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v11; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  struct IScope *v13; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v16; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v17; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v18[520]; // [rsp+80h] [rbp-80h] BYREF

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
                         &v17);
    if ( SearchFolderName >= 0 )
    {
      SearchFolderName = STORAGE_SHCreateShellItemArrayFromShellItem(
                           ppv,
                           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                           &v14);
      if ( SearchFolderName >= 0 )
      {
        SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, struct IScope **))(*(_QWORD *)v17 + 32LL))(
                             v17,
                             v14,
                             &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                             &v13);
        if ( SearchFolderName >= 0 )
        {
          SearchFolderName = (*(__int64 (__fastcall **)(void *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 40LL))(
                               ppv,
                               0LL,
                               &v16);
          if ( SearchFolderName >= 0 )
          {
            SearchFolderName = GetSearchFolderName(g_hinst, v5, v13, 0LL, &v11);
            if ( SearchFolderName >= 0 )
            {
              SearchFolderName = StringCchPrintfW(v18, 520LL, v11, v16);
              if ( SearchFolderName >= 0 )
              {
                SearchFolderName = ReplaceSearchIDListScope(
                                     *((struct _ITEMIDLIST_ABSOLUTE **)this + 4),
                                     0,
                                     v6,
                                     v18,
                                     v13,
                                     (__int64 *)v14,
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
                    v7 = *(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppvOut + 88LL);
                    BrowserFlags = CTryHarderItem::GetBrowserFlags(*(CTryHarderItem **)ppvOut, a2);
                    SearchFolderName = v7(ppvOut, pv, BrowserFlags);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                  }
                  CoTaskMemFree(pv);
                }
              }
              CoTaskMemFree(v11);
            }
            CoTaskMemFree(v16);
          }
          (*(void (__fastcall **)(struct IScope *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)SearchFolderName;
}
