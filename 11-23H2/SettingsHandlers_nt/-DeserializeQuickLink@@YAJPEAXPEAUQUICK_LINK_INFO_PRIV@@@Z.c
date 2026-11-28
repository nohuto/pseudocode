/*
 * XREFs of ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180220C98
 * Callers:
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180220E54 (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180220B54 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x180220B98 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ??$GetStringVector@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAPEAGPEAK@Z @ 0x180220C04 (--$GetStringVector@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAPEAGPE.c)
 *     ?LoadFromHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAX@Z @ 0x180221000 (-LoadFromHGlobal@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DeserializeQuickLink(void *a1, struct QUICK_LINK_INFO_PRIV *a2)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+70h] [rbp+30h] BYREF

  memset_0(a2, 0, 0x58uLL);
  ppv = 0LL;
  v4 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v4 >= 0 )
  {
    v4 = CPropertyStoreHelperBase<INamedPropertyStore>::LoadFromHGlobal(&ppv, a1);
    if ( v4 >= 0 )
    {
      v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
             &ppv,
             (__int64)L"appId",
             (unsigned __int16 **)a2 + 4);
      if ( v4 >= 0 )
      {
        v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
               &ppv,
               (__int64)L"acId",
               (unsigned __int16 **)a2 + 6);
        if ( v4 >= 0 )
        {
          v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                 &ppv,
                 (__int64)L"packageId",
                 (unsigned __int16 **)a2 + 5);
          if ( v4 >= 0 )
          {
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &ppv,
              (__int64)&stru_1802F7278,
              (unsigned __int16 **)a2);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &ppv,
              (__int64)L"Application",
              (unsigned __int16 **)a2 + 1);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &ppv,
              (__int64)L"IconReference",
              (unsigned __int16 **)a2 + 2);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &ppv,
              (__int64)L"targetId",
              (unsigned __int16 **)a2 + 3);
            *((_DWORD *)a2 + 20) = 0;
            pvar.vt = 0;
            if ( (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
                        &ppv,
                        (__int64)L"activationCount",
                        &pvar) >= 0
              && pvar.vt == 19 )
            {
              *((_DWORD *)a2 + 20) = pvar.lVal;
            }
            PropVariantClear(&pvar);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetStringVector<unsigned short const *>(
              (__int64 *)&ppv,
              (__int64)L"dataPackageFormats",
              (PWSTR **)a2 + 8,
              (ULONG *)a2 + 14);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetStringVector<unsigned short const *>(
              (__int64 *)&ppv,
              (__int64)L"fileExtensions",
              (PWSTR **)a2 + 9,
              (ULONG *)a2 + 15);
          }
        }
      }
    }
  }
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v4;
}
