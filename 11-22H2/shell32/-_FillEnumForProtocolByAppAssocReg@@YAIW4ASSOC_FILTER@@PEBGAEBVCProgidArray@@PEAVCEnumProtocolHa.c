/*
 * XREFs of ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x1803404C0
 * Callers:
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x180342C54 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1801AE8FC (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1801AEE7E (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z @ 0x18033B04C (-AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x180555250 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x180657660 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _FillEnumForProtocolByAppAssocReg(
        __int64 a1,
        const unsigned __int16 *a2,
        const struct CProgidArray *a3,
        struct CEnumProtocolHandlers *a4)
{
  CEnumProtocolHandlers *v4; // rdi
  __int16 v7; // r13
  unsigned __int64 v8; // rbx
  char v9; // r12
  unsigned int v10; // esi
  CBrowserRegistryCache *v11; // rcx
  __int64 v12; // rdi
  LPCWCH *v13; // rbx
  bool v15; // [rsp+30h] [rbp-50h] BYREF
  CAssocHandler *v16; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v17[6]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h] BYREF

  v4 = a4;
  v16 = a4;
  v7 = a1;
  v8 = 0LL;
  if ( (a1 & 0x2000) == 0 || (v9 = 1, !IsBrowserExtension(a2)) )
    v9 = 0;
  v10 = 0;
  if ( IsBrowserReplacementFeaturePresent(a1, (__int64)a2) )
  {
    v17[0] = L"http";
    v17[1] = L"https";
    v17[2] = L"microsoft-edge";
    v17[3] = L"microsoft-edge-holographic";
    v17[4] = L"ms-xbl-3d8b930f";
    v17[5] = L"read";
    v12 = -1LL;
    do
      ++v12;
    while ( a2[v12] );
    v13 = (LPCWCH *)v17;
    do
    {
      if ( CompareStringOrdinal(a2, v12, *v13, -1, 1) == 2 )
        break;
      ++v13;
    }
    while ( v13 != (LPCWCH *)&v18 );
    v4 = v16;
    v8 = 0LL;
  }
  LOBYTE(v8) = *((_QWORD *)a3 + 1) > 1uLL;
  while ( v8 < *((_QWORD *)a3 + 1) )
  {
    if ( !v9
      || CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
           v11,
           a2,
           *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * v8),
           &v15,
           0LL) >= 0
      && v15 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      if ( (int)SHCreateCAssocHandler(64LL, (__int64)a2, *(_QWORD *)(*(_QWORD *)a3 + 8 * v8), &v16) >= 0
        && ((v7 & 0x1000) == 0
         || (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)v16 + 7) + 24LL))((char *)v16 + 56))
        && (int)CEnumProtocolHandlers::AppendHandler(
                  v4,
                  (struct IAssocHandler *)(((unsigned __int64)v16 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v16 >> 64))) >= 0 )
      {
        ++v10;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    }
    ++v8;
  }
  return v10;
}
