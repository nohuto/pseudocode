/*
 * XREFs of ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1804086E0
 * Callers:
 *     ?Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z @ 0x18037983C (-Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18040886C (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x18040856C (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ??$GetStringVector@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAPEAGPEAK@Z @ 0x1804085D8 (--$GetStringVector@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAPEAGPE.c)
 *     ??$GetUInt32@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAK@Z @ 0x18040866C (--$GetUInt32@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAK@Z.c)
 *     ?LoadFromHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAX@Z @ 0x180408A88 (-LoadFromHGlobal@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAX@Z.c)
 */

__int64 __fastcall DeserializeQuickLink(void *a1, struct QUICK_LINK_INFO_PRIV *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  void *ppv; // [rsp+40h] [rbp+20h] BYREF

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
              (__int64)L"Title",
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
            CPropertyStoreHelperBase<INamedPropertyStore>::GetUInt32<unsigned short const *>(&ppv, v5, (LONG *)a2 + 20);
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
