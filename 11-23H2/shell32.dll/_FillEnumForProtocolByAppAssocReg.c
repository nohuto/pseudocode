/*
 * XREFs of ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z
 * Callers:
 *     SHAssocEnumHandlersForProtocolByApplicationInternal
 * Callees:
 *     ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBrowserExtension@@YA_NPEBG@Z
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 v14; // r8
  int *v15; // r9
  bool v17; // [rsp+30h] [rbp-50h] BYREF
  CAssocHandler *v18; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v19[6]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h] BYREF

  v4 = a4;
  v18 = a4;
  v7 = a1;
  v8 = 0LL;
  if ( (a1 & 0x2000) == 0 || (v9 = 1, !IsBrowserExtension(a2)) )
  {
    v9 = 0;
  }
  v10 = 0;
  if ( IsBrowserReplacementFeaturePresent(a1, (__int64)a2, (__int64)a3, (int *)a4) )
  {
    v19[0] = L"http";
    v19[1] = L"https";
    v19[2] = L"microsoft-edge";
    v19[3] = L"microsoft-edge-holographic";
    v19[4] = L"ms-xbl-3d8b930f";
    v19[5] = L"read";
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( a2[v12] );
    v13 = (LPCWCH *)v19;
    do
    {
      if ( CompareStringOrdinal(a2, v12, *v13, -1, 1) == 2 )
      {
        break;
      }
      ++v13;
    }
    while ( v13 != (LPCWCH *)&v20 );
    v4 = v18;
    v8 = 0LL;
  }
  LOBYTE(v8) = *((_QWORD *)a3 + 1) > 1uLL;
  while ( v8 < *((_QWORD *)a3 + 1) )
  {
    if ( !v9
      || (int)CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
                v11,
                a2,
                *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * v8),
                &v17,
                0LL) >= 0
      && v17 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
      if ( (int)SHCreateCAssocHandler(64, a2, *(WCHAR **)(*(_QWORD *)a3 + 8 * v8), &v18) >= 0
        && ((v7 & 0x1000) == 0
         || (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)v18 + 7) + 24LL))((char *)v18 + 56))
        && (int)CEnumProtocolHandlers::AppendHandler(
                  v4,
                  (struct IAssocHandler *)(((unsigned __int64)v18 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v18 >> 64)),
                  v14,
                  v15) >= 0 )
      {
        ++v10;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    }
    ++v8;
  }
  return v10;
}
