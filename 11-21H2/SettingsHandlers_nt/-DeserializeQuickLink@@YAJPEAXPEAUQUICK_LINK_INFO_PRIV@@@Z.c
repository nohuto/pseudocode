/*
 * XREFs of ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1801F0D88
 * Callers:
 *     ClearQuickLinksForShare @ 0x1801F1078 (ClearQuickLinksForShare.c)
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x1801F0CDC (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DeserializeQuickLink(HGLOBAL hGlobal, struct QUICK_LINK_INFO_PRIV *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-18h] BYREF
  void *ppv; // [rsp+80h] [rbp+40h] BYREF
  LPSTREAM ppstm; // [rsp+88h] [rbp+48h] BYREF

  memset_0(a2, 0, 0x58uLL);
  ppv = 0LL;
  v4 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    v4 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
           ppv,
           &GUID_00000109_0000_0000_c000_000000000046,
           &v10);
    if ( v4 >= 0 )
    {
      ppstm = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
      v4 = CreateStreamOnHGlobal(hGlobal, 0, &ppstm);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, LPSTREAM))(*(_QWORD *)v10 + 40LL))(v10, ppstm);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
    }
    v5 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    if ( v4 >= 0 )
    {
      v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
             (__int64 *)&ppv,
             (__int64)L"appId",
             (LARGE_INTEGER *)a2 + 4);
      if ( v4 >= 0 )
      {
        v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
               (__int64 *)&ppv,
               (__int64)L"acId",
               (LARGE_INTEGER *)a2 + 6);
        if ( v4 >= 0 )
        {
          v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                 (__int64 *)&ppv,
                 (__int64)L"packageId",
                 (LARGE_INTEGER *)a2 + 5);
          if ( v4 >= 0 )
          {
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              (__int64 *)&ppv,
              (__int64)L"Title",
              (LARGE_INTEGER *)a2);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              (__int64 *)&ppv,
              (__int64)L"Application",
              (LARGE_INTEGER *)a2 + 1);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              (__int64 *)&ppv,
              (__int64)L"IconReference",
              (LARGE_INTEGER *)a2 + 2);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              (__int64 *)&ppv,
              (__int64)L"targetId",
              (LARGE_INTEGER *)a2 + 3);
            v6 = ppv;
            *((_DWORD *)a2 + 20) = 0;
            pvar.vt = 0;
            if ( (*(int (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v6 + 24LL))(
                   v6,
                   L"activationCount",
                   &pvar) >= 0
              && pvar.vt == 19 )
            {
              *((_DWORD *)a2 + 20) = pvar.lVal;
            }
            PropVariantClear(&pvar);
            v7 = ppv;
            *((_QWORD *)a2 + 8) = 0LL;
            *((_DWORD *)a2 + 14) = 0;
            pvar.vt = 0;
            if ( (*(int (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v7 + 24LL))(
                   v7,
                   L"dataPackageFormats",
                   &pvar) >= 0 )
              PropVariantToStringVectorAlloc(&pvar, (PWSTR **)a2 + 8, (ULONG *)a2 + 14);
            PropVariantClear(&pvar);
            v8 = ppv;
            *((_QWORD *)a2 + 9) = 0LL;
            *((_DWORD *)a2 + 15) = 0;
            pvar.vt = 0;
            if ( (*(int (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v8 + 24LL))(
                   v8,
                   L"fileExtensions",
                   &pvar) >= 0 )
              PropVariantToStringVectorAlloc(&pvar, (PWSTR **)a2 + 9, (ULONG *)a2 + 15);
            PropVariantClear(&pvar);
          }
        }
      }
    }
  }
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v4;
}
