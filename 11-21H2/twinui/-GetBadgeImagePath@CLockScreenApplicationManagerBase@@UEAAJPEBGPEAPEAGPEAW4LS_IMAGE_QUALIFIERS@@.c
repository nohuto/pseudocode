/*
 * XREFs of ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18040FDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x18008AE68 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1800A9689 (CoTaskMemFree_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800E3DE2 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     WPP_SF_S @ 0x1801729F8 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x180172B50 (WPP_SF_d.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801B9288 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     WPP_SF_Sd @ 0x1802A0698 (WPP_SF_Sd.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180411C58 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::GetBadgeImagePath(
        CLockScreenApplicationManagerBase *this,
        const WCHAR *a2,
        unsigned __int16 **a3,
        enum LS_IMAGE_QUALIFIERS *a4,
        unsigned int *a5)
{
  int FullyQualifiedFilePath; // ebx
  __int64 (__fastcall *v9)(void *, __int128 *, __int64); // rbx
  CLockScreenApplicationManagerBase *v10; // rcx
  _QWORD *v11; // rcx
  USHORT v12; // dx
  void **ppv; // [rsp+20h] [rbp-91h]
  void **ppva; // [rsp+20h] [rbp-91h]
  struct IPropertyStore *v16; // [rsp+40h] [rbp-71h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-69h] BYREF
  void *v18; // [rsp+50h] [rbp-61h] BYREF
  __int128 v19; // [rsp+60h] [rbp-51h] BYREF
  int v20; // [rsp+70h] [rbp-41h]
  __int128 v21; // [rsp+80h] [rbp-31h] BYREF
  int v22; // [rsp+90h] [rbp-21h]
  __int128 v23; // [rsp+94h] [rbp-1Dh]
  int v24; // [rsp+A4h] [rbp-Dh]
  __int128 v25; // [rsp+A8h] [rbp-9h]
  int v26; // [rsp+B8h] [rbp+7h]
  __int128 v27; // [rsp+BCh] [rbp+Bh]
  int v28; // [rsp+CCh] [rbp+1Bh]

  *a3 = 0LL;
  *(_DWORD *)a4 = 0;
  *a5 = 100;
  FullyQualifiedFilePath = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             a2,
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             &v18);
  if ( FullyQualifiedFilePath >= 0 )
  {
    v16 = 0LL;
    v22 = 15;
    v21 = PKEY_AppUserModel_PackageInstallPath;
    v24 = 21;
    v23 = PKEY_AppUserModel_PackageFullName;
    v26 = 15;
    v28 = 14;
    v25 = PKEY_Tile_BadgeLogoPath;
    v27 = PKEY_Tile_Flags;
    v9 = *(__int64 (__fastcall **)(void *, __int128 *, __int64))(*(_QWORD *)v18 + 80LL);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)&v16);
    ppv = (void **)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
    FullyQualifiedFilePath = v9(v18, &v21, 4LL);
    if ( FullyQualifiedFilePath < 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_24;
      v12 = 23;
    }
    else
    {
      v20 = 14;
      v19 = PKEY_Tile_Flags;
      FullyQualifiedFilePath = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                 &v16,
                                 &v19,
                                 (LONG *)&pv);
      if ( FullyQualifiedFilePath >= 0 )
      {
        FullyQualifiedFilePath = -2147023266;
        if ( ((unsigned __int8)pv & 8) != 0 )
        {
          v20 = 15;
          v19 = PKEY_Tile_BadgeLogoPath;
          FullyQualifiedFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                     &v16,
                                     &v19,
                                     (unsigned __int16 **)&pv);
          if ( FullyQualifiedFilePath < 0 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x14u,
                (__int64)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
                FullyQualifiedFilePath);
          }
          else
          {
            FullyQualifiedFilePath = CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
                                       v10,
                                       (const unsigned __int16 *)a2,
                                       (const unsigned __int16 *)pv,
                                       v16,
                                       a3,
                                       a4,
                                       a5);
            if ( FullyQualifiedFilePath < 0
              && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            {
              LODWORD(ppva) = FullyQualifiedFilePath;
              WPP_SF_Sd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x13u,
                &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
                (const wchar_t *)a2,
                ppva);
            }
            CoTaskMemFree_0(pv);
          }
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x15u,
            (__int64)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
            (const wchar_t *)a2);
        }
        goto LABEL_24;
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
LABEL_24:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)&v16);
        return (unsigned int)FullyQualifiedFilePath;
      }
      v12 = 22;
    }
    LODWORD(ppv) = FullyQualifiedFilePath;
    WPP_SF_Sd(v11[2], v12, &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids, (const wchar_t *)a2, ppv);
    goto LABEL_24;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      (__int64)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
      FullyQualifiedFilePath);
  return (unsigned int)FullyQualifiedFilePath;
}
