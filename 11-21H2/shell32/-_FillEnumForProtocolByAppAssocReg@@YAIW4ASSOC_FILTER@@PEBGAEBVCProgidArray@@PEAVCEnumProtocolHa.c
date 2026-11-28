/*
 * XREFs of ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x1802ED970
 * Callers:
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x1802EF344 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsPublisherProtected@@YA_NPEBG@Z @ 0x18011B2D8 (-IsPublisherProtected@@YA_NPEBG@Z.c)
 *     ?IsPublisherValid@CAssocHandler@@QEAAJPEAH@Z @ 0x18011B5B4 (-IsPublisherValid@CAssocHandler@@QEAAJPEAH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1801ED8A0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$EnumeratingEdgeProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x1802E66A4 (--$EnumeratingEdgeProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 *     ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z @ 0x1802E7E30 (-AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1802EA104 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802EB9B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details.c)
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1802EBA5C (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x1804CF1E0 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1805A9598 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _FillEnumForProtocolByAppAssocReg(
        enum ASSOC_FILTER a1,
        WCHAR *a2,
        const struct CProgidArray *a3,
        struct CEnumProtocolHandlers *a4)
{
  __int16 v6; // r13
  unsigned __int64 v7; // rbx
  char v8; // r12
  unsigned int v9; // r14d
  const unsigned __int16 *v10; // rdx
  __int64 v11; // rdi
  CAssocHandler **v12; // rbx
  CBrowserRegistryCache *v13; // rcx
  bool v14; // di
  bool v16; // [rsp+30h] [rbp-50h] BYREF
  int v17; // [rsp+34h] [rbp-4Ch] BYREF
  CEnumProtocolHandlers *v18; // [rsp+38h] [rbp-48h]
  CAssocHandler *v19; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v20[6]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v21; // [rsp+78h] [rbp-8h] BYREF

  v18 = a4;
  v6 = a1;
  v7 = 0LL;
  if ( (a1 & 0x2000) == 0 || (v8 = 1, !IsBrowserExtension(a2)) )
    v8 = 0;
  v9 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::GetImpl'::`2'::impl,
    1u);
  if ( IsBrowserReplacementFeaturePresent() )
  {
    v20[0] = L"http";
    v20[1] = L"https";
    v20[2] = L"microsoft-edge";
    v20[3] = L"microsoft-edge-holographic";
    v20[4] = L"ms-xbl-3d8b930f";
    v20[5] = L"read";
    v11 = -1LL;
    do
      ++v11;
    while ( a2[v11] );
    v12 = (CAssocHandler **)v20;
    while ( 1 )
    {
      v19 = *v12;
      if ( CompareStringOrdinal(a2, v11, (LPCWCH)v19, -1, 1) == 2 )
        break;
      if ( ++v12 == (CAssocHandler **)&v21 )
        goto LABEL_12;
    }
    DefaultAssocTelemetry::EnumeratingEdgeProtocolAssociation<unsigned short const * const &>((__int64 *)&v19);
LABEL_12:
    v7 = 0LL;
  }
  v14 = IsPublisherProtected((PublisherProtection *)a2, v10);
  LOBYTE(v7) = *((_QWORD *)a3 + 1) > 1uLL;
  while ( v7 < *((_QWORD *)a3 + 1) )
  {
    if ( !v8
      || CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
           v13,
           a2,
           *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * v7),
           &v16,
           0LL) >= 0
      && v16 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
      if ( (int)SHCreateCAssocHandler(64LL, (__int64)a2, *(_QWORD *)(*(_QWORD *)a3 + 8 * v7), &v19) >= 0 )
      {
        if ( !v14 || (v17 = 0, (int)CAssocHandler::IsPublisherValid(v19, &v17) >= 0) && v17 )
        {
          if ( ((v6 & 0x1000) == 0
             || (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)v19 + 8) + 24LL))((char *)v19 + 64))
            && (int)CEnumProtocolHandlers::AppendHandler(
                      v18,
                      (struct IAssocHandler *)(((unsigned __int64)v19 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v19 >> 64))) >= 0 )
          {
            ++v9;
          }
        }
      }
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v19);
    }
    ++v7;
  }
  return v9;
}
